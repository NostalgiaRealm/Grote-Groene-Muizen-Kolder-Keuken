
/* ==== FUN_00501178 @ 00501178 ==== 
 * signature: int __cdecl FUN_00501178(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00501178-00501237
 */

int __cdecl FUN_00501178(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_24 [8];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar2 = param_1 - 0x76c;
  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {
    iVar3 = -1;
  }
  else {
    iVar1 = *(int *)(&DAT_0051d28c + param_2 * 4) + param_3;
    if (((uVar2 & 3) == 0) && (2 < param_2)) {
      iVar1 = iVar1 + 1;
    }
    FUN_00500dd7();
    local_14 = param_2 + -1;
    local_1c = param_4;
    iVar3 = ((((param_1 - 0x76dU & 0xfffffffc) + (uVar2 * 0x16d + iVar1) * 4) * 6 + param_4) * 0x3c
            + param_5) * 0x3c + DAT_0051c5c8 + 0x7c558180 + param_6;
    if ((DAT_0051c5cc != 0) &&
       (local_10 = uVar2, local_8 = iVar1, iVar1 = FUN_00500fab((int)local_24), iVar1 != 0)) {
      iVar3 = iVar3 + -0xe10;
    }
  }
  return iVar3;
}


