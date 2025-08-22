# MSYS2 UCRT64 C++pacman -Su

---

## 进入 UCRT64 环境

打开：

    MSYS2 MinGW UCRT64

你会看到终端变成这样：

    Peikai_Li@LPK UCRT64 ~

确认无误后进入下一步。

```bash
pacman -S mingw-w64-ucrt-x86_64-cmake
```

Be like:

```bash
Peikai_Li@LPK UCRT64 ~
$ pacman -S mingw-w64-ucrt-x86_64-cmake
resolving dependencies...
looking for conflicting packages...

Packages (24) mingw-w64-ucrt-x86_64-brotli-1.1.0-5  mingw-w64-ucrt-x86_64-c-ares-1.34.5-1
              mingw-w64-ucrt-x86_64-ca-certificates-20250419-1  mingw-w64-ucrt-x86_64-cppdap-1.65-1
              mingw-w64-ucrt-x86_64-curl-8.15.0-1  mingw-w64-ucrt-x86_64-gnutls-3.8.10-1
              mingw-w64-ucrt-x86_64-jsoncpp-1.9.6-3  mingw-w64-ucrt-x86_64-libarchive-3.8.1-2
              mingw-w64-ucrt-x86_64-libb2-0.98.1-2  mingw-w64-ucrt-x86_64-libidn2-2.3.8-2
              mingw-w64-ucrt-x86_64-libpsl-0.21.5-3  mingw-w64-ucrt-x86_64-libssh2-1.11.1-1
              mingw-w64-ucrt-x86_64-libtasn1-4.20.0-1  mingw-w64-ucrt-x86_64-libunistring-1.3-1
              mingw-w64-ucrt-x86_64-libuv-1.51.0-1  mingw-w64-ucrt-x86_64-lz4-1.10.0-1
              mingw-w64-ucrt-x86_64-nettle-3.10.2-1  mingw-w64-ucrt-x86_64-nghttp2-1.66.0-1
              mingw-w64-ucrt-x86_64-nghttp3-1.10.1-1  mingw-w64-ucrt-x86_64-ngtcp2-1.13.0-2
              mingw-w64-ucrt-x86_64-ninja-1.13.0-1  mingw-w64-ucrt-x86_64-p11-kit-0.25.5-1
              mingw-w64-ucrt-x86_64-rhash-1.4.5-1  mingw-w64-ucrt-x86_64-cmake-4.0.3-1

Total Download Size:    19.46 MiB
Total Installed Size:  106.15 MiB

:: Proceed with installation? [Y/n] Y
:: Retrieving packages...
 mingw-w64-ucrt-x86_64-liba...   877.1 KiB   435 KiB/s 00:02 [###############################] 100%
 mingw-w64-ucrt-x86_64-libu...   833.5 KiB   366 KiB/s 00:02 [###############################] 100%
 mingw-w64-ucrt-x86_64-curl...  1556.2 KiB   548 KiB/s 00:03 [###############################] 100%
 mingw-w64-ucrt-x86_64-gnut...     2.2 MiB   753 KiB/s 00:03 [###############################] 100%
 mingw-w64-ucrt-x86_64-cppd...   491.8 KiB   745 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-nett...   563.5 KiB   651 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-p11-...   423.3 KiB   764 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-brot...   419.5 KiB   822 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-ca-c...   394.9 KiB   776 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-c-ar...   308.7 KiB   517 KiB/s 00:01 [###############################] 100%
 mingw-w64-ucrt-x86_64-cmak...     9.2 MiB  2.30 MiB/s 00:04 [###############################] 100%
 mingw-w64-ucrt-x86_64-libs...   308.2 KiB   891 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-ngtc...   268.8 KiB   988 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-libu...   221.0 KiB   682 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-rhas...   219.6 KiB   670 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-libt...   195.6 KiB   648 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-nght...   193.9 KiB   646 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-ninj...   185.8 KiB   565 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-json...   175.0 KiB   550 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-libi...   169.7 KiB   481 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-lz4-...   167.3 KiB   491 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-nght...   123.8 KiB   476 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-libp...    93.5 KiB   238 KiB/s 00:00 [###############################] 100%
 mingw-w64-ucrt-x86_64-libb...    24.0 KiB  64.1 KiB/s 00:00 [###############################] 100%
 Total (24/24)                    19.5 MiB  3.59 MiB/s 00:05 [###############################] 100%
(24/24) checking keys in keyring                             [###############################] 100%
(24/24) checking package integrity                           [###############################] 100%
(24/24) loading package files                                [###############################] 100%
(24/24) checking for file conflicts                          [###############################] 100%
(24/24) checking available disk space                        [###############################] 100%
:: Processing package changes...
( 1/24) installing mingw-w64-ucrt-x86_64-cppdap              [###############################] 100%
( 2/24) installing mingw-w64-ucrt-x86_64-c-ares              [###############################] 100%
( 3/24) installing mingw-w64-ucrt-x86_64-brotli              [###############################] 100%
( 4/24) installing mingw-w64-ucrt-x86_64-libunistring        [###############################] 100%
( 5/24) installing mingw-w64-ucrt-x86_64-libidn2             [###############################] 100%
( 6/24) installing mingw-w64-ucrt-x86_64-libpsl              [###############################] 100%
( 7/24) installing mingw-w64-ucrt-x86_64-libtasn1            [###############################] 100%
( 8/24) installing mingw-w64-ucrt-x86_64-p11-kit             [###############################] 100%
( 9/24) installing mingw-w64-ucrt-x86_64-ca-certificates     [###############################] 100%
(10/24) installing mingw-w64-ucrt-x86_64-libssh2             [###############################] 100%
(11/24) installing mingw-w64-ucrt-x86_64-nghttp2             [###############################] 100%
(12/24) installing mingw-w64-ucrt-x86_64-nettle              [###############################] 100%
(13/24) installing mingw-w64-ucrt-x86_64-gnutls              [###############################] 100%
(14/24) installing mingw-w64-ucrt-x86_64-ngtcp2              [###############################] 100%
(15/24) installing mingw-w64-ucrt-x86_64-nghttp3             [###############################] 100%
(16/24) installing mingw-w64-ucrt-x86_64-curl                [###############################] 100%
(17/24) installing mingw-w64-ucrt-x86_64-jsoncpp             [###############################] 100%
(18/24) installing mingw-w64-ucrt-x86_64-libb2               [###############################] 100%
(19/24) installing mingw-w64-ucrt-x86_64-lz4                 [###############################] 100%
(20/24) installing mingw-w64-ucrt-x86_64-libarchive          [###############################] 100%
(21/24) installing mingw-w64-ucrt-x86_64-libuv               [###############################] 100%
(22/24) installing mingw-w64-ucrt-x86_64-ninja               [###############################] 100%
(23/24) installing mingw-w64-ucrt-x86_64-rhash               [###############################] 100%
(24/24) installing mingw-w64-ucrt-x86_64-cmake               [###############################] 100%
Optional dependencies for mingw-w64-ucrt-x86_64-cmake
    mingw-w64-ucrt-x86_64-emacs: for cmake emacs mode

Peikai_Li@LPK UCRT64 ~
$
```



---

## 是否安装成功

```bash
cmake --version
```

你应该看到：

```
Peikai_Li@LPK UCRT64 ~
$ cmake --version
cmake version 4.0.3

CMake suite maintained and supported by Kitware (kitware.com/cmake).

Peikai_Li@LPK UCRT64 ~
$ which cmake
/ucrt64/bin/cmake

Peikai_Li@LPK UCRT64 ~
$
```

### **现在不安装 Ninja 也完全不影响使用 CMake 配合 VS Code 编译项目**。

