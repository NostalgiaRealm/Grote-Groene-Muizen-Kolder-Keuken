
/* ==== FUN_004219c0 @ 004219c0 ==== 
 * signature: uint __stdcall FUN_004219c0(short param_1, uint param_2)
 * body: 004219c0-00421a22
 */

uint FUN_004219c0(short param_1,uint param_2)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  
  if (param_1 < 4) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),(undefined2)param_2);
  }
  iVar1 = *DAT_005108e0;
  iVar2 = DAT_005108e4 * 0x2a + *(int *)(iVar1 + 0x4a) + iVar1;
  if (param_1 == 4) {
    iVar2 = *(int *)(iVar2 + 0xe);
  }
  else {
    if (param_1 != 5) {
      return CONCAT22((short)((uint)iVar2 >> 0x10),0xffff);
    }
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),
                  *(undefined2 *)(((param_2 & 0xfffffffb) >> 2) + iVar1 + iVar2));
}


