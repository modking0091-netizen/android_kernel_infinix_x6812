/*
 * Copyright (C) 2017 MediaTek Inc.
 * Copyright (C) 2021 XiaoMi, Inc.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 * See http://www.gnu.org/licenses/gpl-2.0.html for more details.
 */

#include "kd_imgsensor.h"
#include "imgsensor_sensor_list.h"

struct IMGSENSOR_INIT_FUNC_LIST kdSensorList[MAX_NUM_OF_SUPPORT_SENSOR] = {
	/* idx 0: ov02b1b_mipi_raw */
#if defined(OV02B1B_OFILM_MIPI_RAW)
	{OV02B1B_OFILM_SENSOR_ID,
	SENSOR_DRVNAME_OV02B1B_OFILM_MIPI_RAW,
	OV02B1B_OFILM_MIPI_RAW_SensorInit},
#endif
	/* idx 1: s5kjn1_mipi_raw */
#if defined(S5KJN1_OFILM_MAIN_MIPI_RAW)
	{S5KJN1_OFILM_MAIN_SENSOR_ID,
	SENSOR_DRVNAME_S5KJN1_MIPI_RAW,
	S5KJN1_OFILM_MAIN_MIPI_RAW_SensorInit},
#endif
	/* idx 2: s5kjn1ext2 placeholder */
	{0x38e2, "s5kjn1ext2_mipi_raw", NULL},
	/* idx 3: gc8034_mipi_raw */
#if defined(GC8034_MIPI_RAW)
	{GC8034_SENSOR_ID,
	SENSOR_DRVNAME_GC8034_MIPI_RAW,
	GC8034_MIPI_RAW_SensorInit},
#endif
	/* idx 4: gc08a3_mipi_raw */
#if defined(GC08A3_MIPI_RAW)
	{GC08A3_SENSOR_ID,
	SENSOR_DRVNAME_GC08A3_MIPI_RAW,
	GC08A3_MIPI_RAW_SensorInit},
#endif
	/* idx 5: gc02m1b_mipi_raw */
#if defined(GC02M1B_SUNNY_MIPI_RAW)
	{GC02M1B_SENSOR_ID1,
	SENSOR_DRVNAME_GC02M1B_MIPI_RAW,
	GC02M1B_SUNNY_MIPI_RAW_SensorInit},
#endif
	/* idx 6: gc6153_serial_yuv */
#if defined(GC6153_SERIAL_YUV)
	{GC6153_SENSOR_ID,
	SENSOR_DRVNAME_GC6153_SERIAL_YUV,
	GC6153_SERIAL_YUV_SensorInit},
#endif
	/*  ADD sensor driver before this line */
	{0, {0}, NULL}, /* end of list */
};
