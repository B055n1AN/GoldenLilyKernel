ccflags-y += -I$(srctree)/drivers/misc/mediatek/base/power/spm/common/mtk_idle_fs -I$(srctree)/drivers/misc/mediatek/base/power/spm/mt6765
subdir-ccflags-y += -DSECURE_SERIAL_8250
ifeq ($(CONFIG_MACH_MT6768), y)
obj-y += common_v1/
else
obj-y += common/
endif
obj-y += $(MTK_PLATFORM)/
