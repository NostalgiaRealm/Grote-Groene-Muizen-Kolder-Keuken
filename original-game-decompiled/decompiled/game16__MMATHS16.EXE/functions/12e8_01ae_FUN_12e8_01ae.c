
/* ==== FUN_12e8_01ae @ 12e8:01ae ==== 
 * signature: undefined __stdcall16far FUN_12e8_01ae(void)
 * body: 12e8:01ae-12e8:0212
 */

int __stdcall16far FUN_12e8_01ae(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_10a0_0706(param_1,param_2);
  if (iVar1 == 0) {
    *(undefined4 *)*param_1 = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    *(undefined2 *)(iVar2 + 6) = 0;
    *(undefined2 *)(iVar2 + 4) = 0;
    FUN_11d8_0cd2(0xffffffff,0xffffffff,param_1,param_2);
    if ((*(uint *)((int)*param_1 + 0x14) & 1) != 0) {
      FUN_11e0_06c4(param_1,param_2);
    }
  }
  return iVar1;
}


