
/* ==== FUN_00437960 @ 00437960 ==== 
 * signature: byte __stdcall FUN_00437960(int * param_1, int * param_2, short param_3, byte param_4)
 * body: 00437960-00437a03
 */

byte FUN_00437960(int *param_1,int *param_2,short param_3,byte param_4)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  
  FUN_0041ab20(param_1);
  FUN_0041ab20(param_2);
  if ((*param_1 == 1) && (*param_2 == 1)) {
    FUN_00401360((uint *)param_1[1]);
    FUN_00401360((uint *)param_2[1]);
    sVar1 = FUN_00410d10((uint *)param_1[1]);
    sVar2 = FUN_00410d10((uint *)param_2[1]);
    if (param_3 == 0) {
      sVar1 = FUN_00414710(*(byte **)param_1[1],*(byte **)param_2[1],sVar1 + -1,sVar2 + -1);
    }
    else {
      sVar1 = FUN_0041afa0(*(byte **)param_1[1],*(byte **)param_2[1],sVar1 + -1,sVar2 + -1);
      sVar1 = sVar1 - param_3;
    }
    bVar3 = sVar1 == 0;
    FUN_00401390((uint *)param_1[1]);
    FUN_00401390((uint *)param_2[1]);
  }
  else {
    bVar3 = false;
  }
  return bVar3 ^ param_4;
}


