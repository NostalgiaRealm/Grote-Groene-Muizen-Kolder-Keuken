
/* ==== FUN_14f8_27e6 @ 14f8:27e6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_27e6(void)
 * body: 14f8:27e6-14f8:293a
 */

void __stdcall16far
FUN_14f8_27e6(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  int local_10;
  undefined4 local_e;
  long local_a;
  int local_6;
  char local_3;
  
  local_a = FUN_1068_082c(1,0);
  piVar1 = (int *)*(undefined4 *)(param_3 + 4);
  local_10 = ((int *)piVar1)[1];
  iVar3 = *piVar1 + *(int *)(param_3 + 8);
  local_3 = '\0';
  do {
    while( true ) {
      cVar2 = FUN_14f8_2482(&local_6,unaff_SS,param_3,param_4);
      if (cVar2 == '\0') goto LAB_14f8_28e1;
      if (local_6 == 0x22) {
        local_e = CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_3 + 4) >> 0x10),
                           (int)*(undefined4 *)*(undefined4 *)(param_3 + 4) + *(int *)(param_3 + 8)
                           + -1);
        local_3 = '\x01';
        FUN_14f8_236e((int)CONCAT31((uint3)(byte)((uint)&local_e >> 8),1),
                      *(undefined4 *)(param_3 + 4),&local_e,unaff_SS,iVar3,local_10,&local_a,
                      unaff_SS);
        goto LAB_14f8_28e1;
      }
      if ((local_6 != DAT_1610_2dbe) || (cVar2 = FUN_14f8_2516(0xd,param_3,param_4), cVar2 == '\0'))
      break;
      *(int *)(param_3 + 0x16) = *(int *)(param_3 + 0x16) + 1;
      local_e = CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_3 + 4) >> 0x10),
                         (int)*(undefined4 *)*(undefined4 *)(param_3 + 4) + *(int *)(param_3 + 8) +
                         -2);
      FUN_14f8_236e(0,*(undefined4 *)(param_3 + 4),&local_e,unaff_SS,iVar3,local_10,&local_a,
                    unaff_SS);
      piVar1 = (int *)*(undefined4 *)(param_3 + 4);
      local_10 = ((int *)piVar1)[1];
      iVar3 = *piVar1 + *(int *)(param_3 + 8);
    }
  } while (local_6 != 0xd);
LAB_14f8_28e1:
  if (local_3 == '\0') {
    FUN_14f8_2bfa();
    FUN_1068_0546(1,&local_a,unaff_SS);
  }
  if (local_a == 0) {
    *param_1 = 2;
    param_1[1] = 0;
    return;
  }
  *param_1 = 1;
  param_1[1] = local_a;
  return;
}


