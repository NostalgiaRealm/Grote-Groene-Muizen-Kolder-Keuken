
/* ==== FUN_14a0_0930 @ 14a0:0930 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0930(void)
 * body: 14a0:0930-14a0:097e
 */

undefined2 __stdcall16far
FUN_14a0_0930(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = FUN_11b8_1ef0(0,0,param_3,param_4);
  iVar2 = (int)((ulong)uVar4 >> 0x10);
  *param_1 = (int)uVar4;
  param_1[1] = iVar2;
  if (iVar2 == 0 && *param_1 == 0) {
    cVar1 = FUN_11c0_0ee0(1,0,0x2001a,param_4,param_3);
    if (cVar1 == '\0') {
      uVar3 = 0xffd5;
    }
  }
  return uVar3;
}


