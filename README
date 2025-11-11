Pull docker image\
`docker pull haoranxu510/ljr-build:v0.0.7`

Create release build directory\
`mkdir -p build/release`

Run CMake in root project directory\
`docker run -e CC='clang' -e CXX='clang++' -v $(pwd):/home/u/project haoranxu510/ljr-build:v0.0.7 bash -c 'cd project/build/release && cmake ../../ -DBUILD_FLAVOR=RELEASE -GNinja'`

Run ninja to build luajit\
`docker run -e CC='clang' -e CXX='clang++' -v $(pwd):/home/u/project haoranxu510/ljr-build:v0.0.7 bash -c 'cd project/build/release && ninja'`
