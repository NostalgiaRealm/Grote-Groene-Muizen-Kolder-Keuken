
/* ==== FUN_1238_08fc @ 1238:08fc ==== 
 * signature: undefined __stdcall16far FUN_1238_08fc(void)
 * body: 1238:08fc-1238:0926;1238:0928-1238:092e
 */

undefined2 __stdcall16far FUN_1238_08fc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)*param_1 + 0x5e);
    uVar2 = FUN_1150_0a00(param_1,param_2,iVar1,iVar1 >> 0xf,iVar1,iVar1 >> 0xf);
    return uVar2;
  }
  return 0;
}


