目标：裁剪Boost，只要regex库及format；
---------------------------------------------------------------------------
0.booststrap.bat

1.只编译regex库
bjam toolset=msvc-9.0 threading=multi link=static runtime-link=static --with-regex stage
bjam toolset=msvc-9.0 threading=multi link=shared runtime-link=shared --with-regex stage

bjam toolset=msvc-10.0 threading=multi link=static runtime-link=static --with-regex stage
bjam toolset=msvc-10.0 threading=multi link=shared runtime-link=shared --with-regex stage

2.生成boost裁剪工具bcp
b2 tools/bcp

3.裁剪boost:
dist\bin\bcp boost/regex.hpp boost/tokenizer.hpp boost/algorithm/string.hpp <DIR>

dist\bin\bcp --report format.hpp boost-format-report.html
dist\bin\bcp boost/format.hpp format20131123

----
dist\bin\bcp boost/regex.hpp boost/tokenizer.hpp boost/algorithm/string.hpp Mylib\Regex


dist\bin\bcp --report format.hpp Mylib\format\boost-format-report.html
dist\bin\bcp boost/format.hpp Mylib\format

4.引用Regex库
Include:ThirdParty\Boost
Lib:ThirdParty\Boost\stage\lib\libboost_regex-vc90-mt-s-1_49.lib

$(ProjectDir)ThirdParty\Boost\stage\lib\libboost_regex-vc100-mt-1_56.lib

5.使用boost::format
// for boost format
// No needed spinlock_pool.hpp, because of C3211, reference to shared_ptr.hpp line 36
#define BOOST_SP_NO_ATOMIC_ACCESS
#include <boost/format.hpp>