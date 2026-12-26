
/* ==== FUN_00448220 @ 00448220 ==== 
 * signature: undefined __stdcall FUN_00448220(undefined4 param_1, int param_2)
 * body: 00448220-00448241
 */

void FUN_00448220(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) = param_2, param_2 == 0)) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfeeb;
  }
  return;
}


