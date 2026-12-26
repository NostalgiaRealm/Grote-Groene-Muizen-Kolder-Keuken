
/* ==== FUN_1550_01de @ 1550:01de ==== 
 * signature: undefined __stdcall16far FUN_1550_01de(void)
 * body: 1550:01de-1550:0240
 */

int __stdcall16far FUN_1550_01de(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  
  if ((*param_1 != *param_3) || (param_1[1] != param_3[1])) {
    iVar1 = FUN_13d8_0f6e(param_1,param_2,*(undefined4 *)param_3);
    if (iVar1 == 0) {
      FUN_1550_0000(4,*(undefined4 *)param_1);
    }
    else {
      param_1[1] = 0;
    }
  }
  return param_1[1];
}


