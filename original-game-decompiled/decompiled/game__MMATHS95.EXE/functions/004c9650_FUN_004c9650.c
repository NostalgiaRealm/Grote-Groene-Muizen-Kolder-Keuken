
/* ==== FUN_004c9650 @ 004c9650 ==== 
 * signature: uint __stdcall FUN_004c9650(undefined4 * param_1)
 * body: 004c9650-004c96b1
 */

uint FUN_004c9650(undefined4 *param_1)

{
  int iVar1;
  undefined1 *in_stack_00000018;
  
  if (0x17 < DAT_0051a710) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    return CONCAT22((short)((uint)param_1 >> 0x10),0xffff);
  }
  iVar1 = FUN_004f4d4c();
  if (in_stack_00000018 != (undefined1 *)0x0) {
    *in_stack_00000018 = 0;
  }
  if (iVar1 == 0) {
    DAT_0051a710 = DAT_0051a710 + 1;
    in_stack_00000018 = (undefined1 *)FUN_0043ebb0(2);
  }
  return CONCAT22((short)((uint)in_stack_00000018 >> 0x10),(short)iVar1);
}


