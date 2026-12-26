
/* ==== FUN_1578_09b0 @ 1578:09b0 ==== 
 * signature: undefined __stdcall16far FUN_1578_09b0(void)
 * body: 1578:09b0-1578:0a38;1578:0a3a-1578:0a55
 */

void __stdcall16far FUN_1578_09b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_44 [6];
  undefined4 local_3e;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_1578_00ac(&local_8,unaff_SS);
  puVar1 = (undefined4 *)FUN_1578_07d4();
  local_10 = *puVar1;
  local_c = puVar1[1];
  puVar1 = (undefined4 *)FUN_1028_0460();
  local_10 = *puVar1;
  local_c = puVar1[1];
  iVar2 = FUN_1110_1a3c(local_44,unaff_SS,local_10,local_c,local_8,DAT_1610_29f8);
  if (param_1 != (int *)0x0) {
    if (iVar2 < 1) {
      param_1[0] = 0;
      param_1[1] = 0;
    }
    else {
      *param_1 = iVar2 + -5;
      ((int *)param_1)[1] = iVar2 + -5 >> 0xf;
    }
  }
  *param_2 = local_3e;
  return;
}


