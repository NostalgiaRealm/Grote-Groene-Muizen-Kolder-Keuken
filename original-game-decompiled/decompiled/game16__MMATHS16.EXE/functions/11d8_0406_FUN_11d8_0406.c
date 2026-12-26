
/* ==== FUN_11d8_0406 @ 11d8:0406 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0406(void)
 * body: 11d8:0406-11d8:04c4
 */

void __stdcall16far FUN_11d8_0406(int param_1,undefined2 param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_a;
  
  iVar1 = *param_3;
  if (param_4 != '\0') {
    iVar1 = FUN_1148_1962();
  }
  iVar2 = FUN_1148_1962();
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  *param_3 = iVar2;
  iVar1 = iVar1 + 1;
  FUN_1148_1986(iVar1 * 4,0,4,0xa3e,0x1610,(int *)param_3 + 1,uVar4);
  iVar2 = -2 - (iVar1 * 4 - param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)param_3 + iVar1 * 2 + 1;
    local_a = FUN_1070_0000(1,0x10018);
    if (param_4 == '\0') {
      FUN_1600_179a();
    }
    else {
      FUN_1088_0756(0,iVar2,piVar3,uVar4,piVar3,uVar4);
    }
    FUN_1070_0000(local_a,0x10018);
  }
  return;
}


