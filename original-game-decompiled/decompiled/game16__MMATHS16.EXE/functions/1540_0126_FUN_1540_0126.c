
/* ==== FUN_1540_0126 @ 1540:0126 ==== 
 * signature: undefined __stdcall16far FUN_1540_0126(void)
 * body: 1540:0126-1540:0152;1540:0154-1540:016f
 */

void __stdcall16far
FUN_1540_0126(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_6;
  
  if (param_3 == '\0') {
    uVar3 = FUN_1600_6000(param_1,param_4);
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    *(undefined2 *)((int)param_2 + 4) = (int)uVar3;
    *(undefined2 *)((int)param_2 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  else {
    cVar1 = FUN_1090_02c6(&local_6,unaff_SS,param_2);
    if (cVar1 != '\0') {
      FUN_1600_6052(local_6,param_4);
      return;
    }
  }
  return;
}


