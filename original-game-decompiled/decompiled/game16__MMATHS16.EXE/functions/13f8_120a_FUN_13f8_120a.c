
/* ==== FUN_13f8_120a @ 13f8:120a ==== 
 * signature: undefined __stdcall16far FUN_13f8_120a(void)
 * body: 13f8:120a-13f8:126c;13f8:126e-13f8:1275
 */

int __stdcall16far FUN_13f8_120a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_e;
  
  local_e = (undefined4 *)CONCAT22(param_2,param_1);
  puVar5 = (undefined4 *)FUN_1090_0a3a(param_1,param_2);
  puVar2 = (undefined2 *)*(undefined4 *)((int)*puVar5 + 8);
  piVar4 = (int *)*puVar2;
  iVar1 = *(int *)((int)*local_e + 0x5e);
  if (iVar1 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      param_3 = param_3 - *piVar4;
      if (param_3 < 0) {
        return iVar3;
      }
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar3;
}


