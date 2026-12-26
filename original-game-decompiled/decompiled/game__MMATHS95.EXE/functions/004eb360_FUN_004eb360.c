
/* ==== FUN_004eb360 @ 004eb360 ==== 
 * signature: undefined __stdcall FUN_004eb360(undefined4 * param_1, char param_2)
 * body: 004eb360-004eb3d1
 */

void FUN_004eb360(undefined4 *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 0x10);
    if (param_2 == '\0') {
      *(undefined2 *)(iVar1 + 0x48) = 0xffff;
    }
    else {
      *(undefined2 *)(iVar1 + 0x48) = 0;
    }
    local_4 = (uint)*(char *)(iVar2 + 0x31);
    FUN_004c8600(&local_4,2,param_2 == '\0');
    *(undefined1 *)(iVar2 + 0x31) = (undefined1)local_4;
    FUN_00423130(*(int **)(iVar2 + 0x10));
    FUN_004e8f40(*param_1,8);
  }
  return;
}


