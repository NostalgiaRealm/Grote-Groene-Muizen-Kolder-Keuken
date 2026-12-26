
/* ==== FUN_13d0_07e6 @ 13d0:07e6 ==== 
 * signature: undefined __stdcall16far FUN_13d0_07e6(void)
 * body: 13d0:07e6-13d0:0857
 */

void __stdcall16far FUN_13d0_07e6(int *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10c0_10be(param_1 + 5,param_2);
  puVar1 = (undefined4 *)*param_1;
  iVar2 = param_1[1];
  FUN_13d0_0c66(puVar1,iVar2);
  FUN_13e0_0cfa(param_1,param_2);
  *(byte *)((int)puVar1 + 0xd) = *(byte *)((int)puVar1 + 0xd) & 0xf7;
  if (DAT_1610_2d6a != 0) {
    FUN_1180_013e(*puVar1);
    FUN_1188_0390(*(undefined4 *)(param_1 + 2));
  }
  if (DAT_1610_2d6a == -0x80) {
    DAT_1610_2d6a = 0;
  }
  return;
}


