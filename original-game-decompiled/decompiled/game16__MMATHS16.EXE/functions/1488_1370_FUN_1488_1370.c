
/* ==== FUN_1488_1370 @ 1488:1370 ==== 
 * signature: undefined __stdcall16far FUN_1488_1370(void)
 * body: 1488:1370-1488:141a
 */

void __stdcall16far
FUN_1488_1370(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
             undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)param_5;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  lVar2 = FUN_1488_12b2(param_4,uVar3,uVar4,param_6,param_7);
  if (lVar2 != -1) {
    if (param_3 != 0 || param_2 != 0) {
      FUN_10c0_0b14(param_2,param_3,param_1,(int)lVar2,uVar3,uVar4,0);
    }
    iVar1 = FUN_1388_1ae2(param_1,lVar2,param_6,param_7);
    if ((iVar1 == 0) && (iVar1 = FUN_1388_1b6e(param_1,param_2,param_3,param_6,param_7), iVar1 == 0)
       ) {
      FUN_11d8_01d0(param_6,param_7);
    }
  }
  if (param_3 != 0 || param_2 != 0) {
    FUN_10c0_0b14(param_2,param_3,param_1,(int)lVar2,uVar3,uVar4,1);
  }
  FUN_1080_0dec(param_6,param_7);
  return;
}


