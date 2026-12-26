
/* ==== FUN_00480b40 @ 00480b40 ==== 
 * signature: int __stdcall FUN_00480b40(int * param_1)
 * body: 00480b40-00480bd9
 */

int FUN_00480b40(int *param_1)

{
  int iVar1;
  HDC pHVar2;
  
  iVar1 = FUN_0041e710((uint *)*param_1,(undefined4 *)(*param_1 + 6),0x32);
  DAT_005187a8 = *(undefined4 *)(*param_1 + 0x34);
  DAT_005187ac = *(undefined4 *)(DAT_005193e0 + 10);
  if (iVar1 != 0) {
    pHVar2 = FUN_00455ac0(param_1,2);
    if (pHVar2 != (HDC)0x0) {
      *(undefined4 *)(DAT_005193e0 + 10) = *(undefined4 *)(*param_1 + 0x34);
      DAT_005193f0 = 0;
      DAT_005193e4 = *(undefined4 *)(DAT_005193e0 + 10);
      DAT_005193c8 = 1;
      *DAT_005193e0 = *DAT_005193e0 | 0x80;
      return iVar1;
    }
  }
  iVar1 = *param_1;
  FUN_0040b0f0(*(uint **)(iVar1 + 0x48));
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(ushort *)(iVar1 + 0x32) = *(ushort *)(iVar1 + 0x32) & 0xf8df;
  return 0;
}


