
/* ==== FUN_1160_11e4 @ 1160:11e4 ==== 
 * signature: undefined __stdcall16far FUN_1160_11e4(void)
 * body: 1160:11e4-1160:1296;1160:1298-1160:12bb
 */

void __stdcall16far FUN_1160_11e4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  int *local_6;
  
  local_12 = 0;
  local_e = 0;
  puVar2 = (undefined4 *)*param_2;
  local_6 = (int *)*puVar2;
  local_8 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
  piVar4 = (int *)local_6;
  iVar1 = *piVar4;
  DAT_1610_2d6a =
       FUN_1168_00ce(*(undefined4 *)(piVar4 + 2),&local_12,unaff_SS,(int)piVar4 + iVar1,local_8);
  cVar3 = FUN_1148_1958();
  if (cVar3 == '\0') {
    FUN_1150_14ee(*param_1,local_12);
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    piVar5 = (int *)local_6;
    if (*(long *)(piVar5 + 4) < 1) {
      FUN_1150_14b0(*param_1);
    }
    else {
      DAT_1610_2d6a =
           FUN_1168_00ce(*(undefined4 *)(piVar5 + 4),&local_e,unaff_SS,
                         (int)piVar4 + iVar1 + piVar5[2],local_8);
      cVar3 = FUN_1148_1958();
      if (cVar3 == '\0') {
        param_1 = (undefined4 *)*param_1;
        FUN_1160_0eea((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),0,local_e,
                      (long)*(int *)((int)*param_1 + 0x3c),0);
      }
    }
  }
  FUN_10c0_10be(param_2);
  FUN_10c0_10be(&local_e,unaff_SS);
  return;
}


