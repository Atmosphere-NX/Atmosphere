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
#ifndef __FS_2360_H__
#define __FS_2360_H__

// Accessor vtable getters
#define FS_OFFSET_2360_SDMMC_ACCESSOR_GC   0x1B5840
#define FS_OFFSET_2360_SDMMC_ACCESSOR_SD   0x1B7840
#define FS_OFFSET_2360_SDMMC_ACCESSOR_NAND 0x1B5840

// Hooks
#define FS_OFFSET_2360_SDMMC_WRAPPER_READ  0x1B1770
#define FS_OFFSET_2360_SDMMC_WRAPPER_WRITE 0x1B17D0
#define FS_OFFSET_2360_RTLD                0x2F520
#define FS_OFFSET_2360_RTLD_DESTINATION    ((uintptr_t)(INT64_C(-0x4C)))

#define FS_OFFSET_2360_CLKRST_SET_MIN_V_CLK_RATE 0x1D49E0

// Misc funcs
#define FS_OFFSET_2360_LOCK_MUTEX          0x1AA290
#define FS_OFFSET_2360_UNLOCK_MUTEX        0x1AA2E0

#define FS_OFFSET_2360_SDMMC_WRAPPER_CONTROLLER_OPEN  0x1B1730
#define FS_OFFSET_2360_SDMMC_WRAPPER_CONTROLLER_CLOSE 0x1B1750

// Misc Data
#define FS_OFFSET_2360_SD_MUTEX            0xFF7408
#define FS_OFFSET_2360_NAND_MUTEX          0xFF2D70
#define FS_OFFSET_2360_ACTIVE_PARTITION    0xFF2DB0
#define FS_OFFSET_2360_SDMMC_DAS_HANDLE    0xFD4BE8

// NOPs
#define FS_OFFSET_2360_SD_DAS_INIT         0x2CA98

// Nintendo Paths
#define FS_OFFSET_2360_NINTENDO_PATHS \
{ \
    {.opcode_reg = 3, .adrp_offset = 0x00072DBC, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 3, .adrp_offset = 0x00081BE4, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 4, .adrp_offset = 0x0008A8C8, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 4, .adrp_offset = 0x000A1AFC, .add_rel_offset = 0x00000004}, \
    {.opcode_reg = 0, .adrp_offset = 0, .add_rel_offset = 0}, \
}

#endif // __FS_2360_H__
