/*
 * Copyright (c) 2019 m4xw <m4x@m4xw.net>
 * Copyright (c) 2019 Atmosphere-NX
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms and conditions of the GNU General Public License,
 * version 2, as published by the Free Software Foundation.
 *
 * This program is distributed in the hope it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#ifndef __FS_2360_EXFAT_H__
#define __FS_2360_EXFAT_H__

// Accessor vtable getters
#define FS_OFFSET_2360_EXFAT_SDMMC_ACCESSOR_GC   0x1C0A40
#define FS_OFFSET_2360_EXFAT_SDMMC_ACCESSOR_SD   0x1C2A40
#define FS_OFFSET_2360_EXFAT_SDMMC_ACCESSOR_NAND 0x1C1070

// Hooks
#define FS_OFFSET_2360_EXFAT_SDMMC_WRAPPER_READ  0x1BC970
#define FS_OFFSET_2360_EXFAT_SDMMC_WRAPPER_WRITE 0x1BC9D0
#define FS_OFFSET_2360_EXFAT_RTLD                0x2F530
#define FS_OFFSET_2360_EXFAT_RTLD_DESTINATION    ((uintptr_t)(INT64_C(-0x4C)))

#define FS_OFFSET_2360_EXFAT_CLKRST_SET_MIN_V_CLK_RATE 0x1DFBE0

// Misc funcs
#define FS_OFFSET_2360_EXFAT_LOCK_MUTEX          0x1B5490
#define FS_OFFSET_2360_EXFAT_UNLOCK_MUTEX        0x1B54E0

#define FS_OFFSET_2360_EXFAT_SDMMC_WRAPPER_CONTROLLER_OPEN  0x1BC930
#define FS_OFFSET_2360_EXFAT_SDMMC_WRAPPER_CONTROLLER_CLOSE 0x1BC950

// Misc Data
#define FS_OFFSET_2360_EXFAT_SD_MUTEX            0x1008408
#define FS_OFFSET_2360_EXFAT_NAND_MUTEX          0x1003D70
#define FS_OFFSET_2360_EXFAT_ACTIVE_PARTITION    0x1003DB0
#define FS_OFFSET_2360_EXFAT_SDMMC_DAS_HANDLE    0xFE1BE8

// NOPs
#define FS_OFFSET_2360_EXFAT_SD_DAS_INIT         0x2CAA8

// Nintendo Paths
#define FS_OFFSET_2360_EXFAT_NINTENDO_PATHS \
{ \
    {.opcode_reg = 3, .adrp_offset = 0x00072DCC, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 3, .adrp_offset = 0x00081BF4, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 4, .adrp_offset = 0x0008A8D8, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 4, .adrp_offset = 0x000A1B0C, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 0, .adrp_offset = 0, .add_rel_offset = 0}, \
}

#endif // __FS_2360_EXFAT_H__