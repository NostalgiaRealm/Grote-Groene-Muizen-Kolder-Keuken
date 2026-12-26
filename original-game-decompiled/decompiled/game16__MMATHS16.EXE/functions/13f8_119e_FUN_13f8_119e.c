
/* ==== FUN_13f8_119e @ 13f8:119e ==== 
 * signature: undefined __stdcall16far FUN_13f8_119e(void)
 * body: 13f8:119e-13f8:11fe;13f8:1200-13f8:1208
 */

int __stdcall16far FUN_13f8_119e(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1090_0a3a(param_1,param_2);
  puVar1 = (undefined2 *)*(undefined4 *)((int)*puVar4 + 8);
  if ((-1 < param_3) && (param_3 < *(int *)((int)*param_1 + 0x5e))) {
    if (param_3 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      piVar3 = (int *)*puVar1;
      do {
        iVar2 = iVar2 + *piVar3;
        param_3 = param_3 + -1;
        piVar3 = piVar3 + 2;
      } while (param_3 != 0);
    }
    return iVar2;
  }
  return -1;
}


