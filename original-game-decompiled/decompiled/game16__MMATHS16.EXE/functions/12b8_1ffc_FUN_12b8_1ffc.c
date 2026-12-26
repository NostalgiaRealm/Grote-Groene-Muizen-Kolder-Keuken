
/* ==== FUN_12b8_1ffc @ 12b8:1ffc ==== 
 * signature: undefined __stdcall16far FUN_12b8_1ffc(void)
 * body: 12b8:1ffc-12b8:2098
 */

void __stdcall16far FUN_12b8_1ffc(long *param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((((param_2 != (long *)0x0) && (*param_2 != 0)) && (param_1 != (long *)0x0)) && (*param_1 != 0)
     ) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    uVar1 = *(undefined2 *)(iVar3 + 0x2a);
    uVar2 = *(undefined2 *)(iVar3 + 0x2c);
    FUN_1088_057a(0x32,iVar3,uVar4,*param_2);
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    *(undefined2 *)(iVar3 + 0x2a) = uVar1;
    *(undefined2 *)(iVar3 + 0x2c) = uVar2;
    FUN_12b8_1c84(*(undefined4 *)((int)*param_1 + 0x2a),*(undefined4 *)((int)*param_2 + 0x2a));
    if (*(int *)((int)*param_2 + 0x38) != 0) {
      FUN_1328_0d68(param_1,param_2);
    }
  }
  return;
}


