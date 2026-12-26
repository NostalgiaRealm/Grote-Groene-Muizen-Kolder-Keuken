
/* ==== FUN_004c58c0 @ 004c58c0 ==== 
 * signature: undefined __stdcall FUN_004c58c0(uint * param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 004c58c0-004c59b4
 */

void FUN_004c58c0(uint *param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  short *psVar3;
  uint local_84;
  undefined4 local_80;
  short local_7c [62];
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  psVar3 = local_7c;
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    psVar3[0] = 0;
    psVar3[1] = 0;
    psVar3 = psVar3 + 2;
  }
  *psVar3 = 0;
  if (param_1 == (uint *)0x0) {
    DAT_005125be = -0x6c;
  }
  else {
    local_84 = *(uint *)(*param_1 + 6);
    local_80 = *(undefined4 *)(*param_1 + 10);
    FUN_004c54b0(param_2,&local_84,param_3,param_4,local_7c,'\x01');
    if (DAT_005125be == 0) {
      puVar1 = FUN_0043ebe0(param_2);
      FUN_004c6240();
      FUN_004c6160((uint *)*param_1,puVar1,&local_84,&local_84,(param_5 == '\0') - 1 & 0xffff0040,
                   (uint *)0x0);
      FUN_004c6250();
      FUN_0043ed00();
      goto LAB_004c591f;
    }
  }
  FUN_004c8890(param_2);
LAB_004c591f:
  FUN_004c5590(local_7c);
  if (param_1 != (uint *)0x0) {
    FUN_00413ed0(param_1);
  }
  return;
}


