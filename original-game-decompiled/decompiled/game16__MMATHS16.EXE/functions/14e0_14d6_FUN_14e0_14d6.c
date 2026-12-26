
/* ==== FUN_14e0_14d6 @ 14e0:14d6 ==== 
 * signature: undefined __stdcall16far FUN_14e0_14d6(void)
 * body: 14e0:14d6-14e0:14e8;14e0:14ea-14e0:14fe;14e0:1500-14e0:158c;14e0:158e-14e0:1598;14e0:159a-14e0:15a4;14e0:15a6-14e0:15f1
 */

void __stdcall16far FUN_14e0_14d6(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 uStack_c;
  int *local_8;
  char local_3;
  
  if (param_2 == 0x14) {
    FUN_14e0_0a48(&local_8,unaff_SS,(int)param_3 + 6);
  }
  else if (param_2 == 0x15) {
    FUN_14e0_0b1a(&local_8,unaff_SS,(int)param_3 + 6);
  }
  local_10 = *(undefined4 *)(*local_8 + 2);
  uStack_c = *(undefined4 *)(*local_8 + 6);
  FUN_1068_016e(0xfffefffe,&local_10,unaff_SS);
  local_3 = '\0';
  cVar3 = FUN_1310_0936();
  iVar1 = param_2;
  if (cVar3 != '\0') {
    uVar2 = (undefined2)param_3;
    do {
      FUN_1028_0b4e(&param_1,unaff_SS);
      cVar3 = FUN_1028_0e18(&local_10,unaff_SS,param_1);
      if (cVar3 == '\0') {
        if (local_3 != '\0') {
          FUN_1350_0784(local_8);
          FUN_1350_0744(local_8);
          local_3 = '\0';
        }
      }
      else {
        if (local_3 == '\0') {
          FUN_1350_0764(local_8);
          local_3 = '\x01';
        }
        if (iVar1 == 0x14) {
          FUN_14e0_1238(uVar2,param_3._2_2_);
        }
        else if (iVar1 == 0x15) {
          FUN_14e0_1274(uVar2,param_3._2_2_);
        }
      }
      cVar3 = FUN_1310_0936();
    } while (cVar3 != '\0');
  }
  if (local_3 != '\0') {
    FUN_1350_0784(local_8);
    FUN_1350_0744(local_8);
  }
  FUN_1350_0530(local_8);
  return;
}


