
/* ==== FUN_1050_0936 @ 1050:0936 ==== 
 * signature: undefined __stdcall16far FUN_1050_0936(void)
 * body: 1050:0936-1050:0952;1050:0954-1050:096b
 */

undefined2 __stdcall16far FUN_1050_0936(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1040_0964(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = FUN_1040_0ab2(0,param_1,param_1 >> 0xf,0x1a,param_2);
  return uVar2;
}


