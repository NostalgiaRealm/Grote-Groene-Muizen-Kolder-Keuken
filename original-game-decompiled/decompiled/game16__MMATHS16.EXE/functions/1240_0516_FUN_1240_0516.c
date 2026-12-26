
/* ==== FUN_1240_0516 @ 1240:0516 ==== 
 * signature: undefined __stdcall16far FUN_1240_0516(void)
 * body: 1240:0516-1240:056a
 */

void __stdcall16far FUN_1240_0516(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1240_0504();
  while ((param_3 < iVar1 &&
         ((param_2 == 0 && param_1 == (int *)0x0 || (iVar1 = FUN_1240_04ea(), *param_1 <= iVar1)))))
  {
    uVar2 = FUN_1240_04bc();
    FUN_11d0_1336(uVar2);
    iVar1 = FUN_1240_0504();
  }
  if (param_2 != 0 || param_1 != (int *)0x0) {
    FUN_1240_049c(param_1,param_2);
  }
  return;
}


