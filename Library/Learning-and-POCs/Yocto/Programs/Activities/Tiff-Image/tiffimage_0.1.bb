DESCRIPTION = "Create 64x64 tiff image"
SECTION = "Tiff"
LICENSE = "MIT"


LIC_FILES_CHKSUM = "file://${COMMON_LICENSE_DIR}/MIT;md5=0835ade698e0bcf8506ecda2f7b4f302"
SRC_URI = "file://tiffimage.cpp"



S = "${WORKDIR}"
DEPENDS = "tiff"

TARGET_CC_ARCH += "${LDFLAGS}"


do_compile() {
${CXX} tiffimage.cpp -o tiffimage -ltiff -I/home/rj/poky/build/tmp/work/core2-64-poky-linux/tiff/4.1.0-r0/packages-split/tiff-dev/usr/include/
}



do_install() {
install -d ${D}${bindir}
install -m 0755 tiffimage ${D}${bindir}
}
