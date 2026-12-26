
/* ==== FUN_1420_06d8 @ 1420:06d8 ==== 
 * signature: undefined __cdecl16far FUN_1420_06d8(void)
 * body: 1420:06d8-1420:072a
 */

void __cdecl16far FUN_1420_06d8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  undefined2 local_4;
  
  iVar2 = FUN_1028_095e();
  local_4 = in_DX;
  if (in_DX != 0 || iVar2 != 0) {
    do {
      iVar3 = FUN_1220_07cc(iVar2,local_4);
      if (iVar3 != 0) {
        DAT_1610_2a96 = local_4;
        DAT_1610_2a94 = iVar2;
        *(undefined2 *)0x70d4 = 6;
        FUN_1038_09b4();
      }
      piVar1 = (int *)(iVar2 + 0x90);
      local_4 = *(int *)(iVar2 + 0x92);
      iVar2 = *piVar1;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return;
}


