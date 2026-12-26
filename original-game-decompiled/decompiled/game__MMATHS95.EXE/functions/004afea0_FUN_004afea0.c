
/* ==== FUN_004afea0 @ 004afea0 ==== 
 * signature: bool __stdcall FUN_004afea0(ushort param_1, uint param_2)
 * body: 004afea0-004afef7
 */

bool FUN_004afea0(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_005124ac;
  uVar1 = *(ushort *)(DAT_005124ac + 1);
  if (param_1 < uVar1) {
    (*DAT_00512504)(*DAT_005124ac,param_1,param_2 << 0x10 | param_2 & 0xffff);
    *(undefined4 *)((uint)param_1 * 0xfe + 0x1a + (int)puVar2) = 0;
    FUN_004af7e0();
  }
  return param_1 < uVar1;
}


