
/* ==== FUN_1578_07d4 @ 1578:07d4 ==== 
 * signature: undefined __stdcall16far FUN_1578_07d4(void)
 * body: 1578:07d4-1578:082b
 */

undefined4 * __stdcall16far FUN_1578_07d4(undefined4 *param_1,int param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined2 local_4;
  
  FUN_1020_0e76(&local_e,unaff_SS);
  iVar2 = 6;
  pcVar1 = (char *)(param_2 + 0x678);
  local_4 = param_3;
  do {
    if (*pcVar1 != '\0') {
      FUN_1020_0e90(iVar2,&local_e,unaff_SS);
    }
    pcVar1 = pcVar1 + 0x18;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  *param_1 = local_e;
  param_1[1] = uStack_a;
  return param_1;
}


