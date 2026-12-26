
/* ==== FUN_1458_1c46 @ 1458:1c46 ==== 
 * signature: undefined __stdcall16far FUN_1458_1c46(void)
 * body: 1458:1c46-1458:1cc8
 */

long __stdcall16far FUN_1458_1c46(undefined4 *param_1,undefined2 param_2,long param_3,long param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  long lVar3;
  
  uVar2 = FUN_12d0_0d0a();
  lVar3 = FUN_15b8_12e6(param_1,param_2,0x3310,0x1608,0x3470,0x1608,uVar2,in_DX);
  if ((lVar3 == 0) && (param_4 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x20);
    lVar3 = (*(code *)*puVar1)(0x15b8,*param_1,param_4);
    if ((param_3 != 0) && (lVar3 == 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x10);
      lVar3 = (*(code *)*puVar1)();
    }
  }
  return lVar3;
}


