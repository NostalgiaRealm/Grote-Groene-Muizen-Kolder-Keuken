
/* ==== FUN_00455730 @ 00455730 ==== 
 * signature: undefined __stdcall FUN_00455730(byte * param_1)
 * body: 00455730-00455768
 */

void FUN_00455730(byte *param_1)

{
  FUN_004184c0(CONCAT22((short)((uint)param_1 >> 0x10),(ushort)*param_1),param_1 + 1,0x10001,0x10001
              );
  *DAT_00514584 = *DAT_00514584 | 0x80;
  return;
}


