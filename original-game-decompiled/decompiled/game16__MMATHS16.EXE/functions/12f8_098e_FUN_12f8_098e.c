
/* ==== FUN_12f8_098e @ 12f8:098e ==== 
 * signature: undefined __stdcall16far FUN_12f8_098e(void)
 * body: 12f8:098e-12f8:0a15
 */

int __stdcall16far FUN_12f8_098e(undefined4 *param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  
  *param_1 = 0;
  local_a = (undefined4 *)*(undefined4 *)((int)param_2 + 0x8c);
  if (local_a != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)*local_a;
      puVar1 = (undefined4 *)*piVar3;
      iVar2 = ((int *)piVar3)[1];
      iVar4 = FUN_12f8_1078(param_3,local_a);
      if (iVar4 != 0) {
        *param_1 = local_a;
        if (param_2 != *(long *)0xd6) {
          return iVar4;
        }
        *(undefined4 *)0xe0 = local_a;
        *(int *)0xde = iVar4;
        return iVar4;
      }
      local_a = (undefined4 *)CONCAT22(iVar2,puVar1);
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return 0;
}


