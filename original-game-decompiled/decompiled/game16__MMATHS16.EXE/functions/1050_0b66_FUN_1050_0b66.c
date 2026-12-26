
/* ==== FUN_1050_0b66 @ 1050:0b66 ==== 
 * signature: undefined __stdcall16far FUN_1050_0b66(void)
 * body: 1050:0b66-1050:0ba6
 */

int __stdcall16far FUN_1050_0b66(uint param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 9) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_1050_0b00(param_1,1);
  }
  iVar2 = FUN_1050_0b00(param_1,param_2 + -1);
  iVar3 = FUN_1050_0b00(param_1,param_3);
  return iVar1 - (iVar3 - iVar2);
}


