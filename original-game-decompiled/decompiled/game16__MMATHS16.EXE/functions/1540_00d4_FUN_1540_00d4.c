
/* ==== FUN_1540_00d4 @ 1540:00d4 ==== 
 * signature: undefined __stdcall16far FUN_1540_00d4(void)
 * body: 1540:00d4-1540:0108;1540:010a-1540:0125
 */

void __stdcall16far
FUN_1540_00d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
             undefined4 param_5)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_6;
  
  if (param_4 == '\0') {
    uVar3 = FUN_1560_08fe(param_2,param_5);
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    *(undefined2 *)((int)param_3 + 4) = (int)uVar3;
    *(undefined2 *)((int)param_3 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  else {
    cVar1 = FUN_1090_02c6(&local_6,unaff_SS,param_3);
    if (cVar1 != '\0') {
      FUN_1560_092a(param_1,param_2,local_6,param_5);
      return;
    }
  }
  return;
}


