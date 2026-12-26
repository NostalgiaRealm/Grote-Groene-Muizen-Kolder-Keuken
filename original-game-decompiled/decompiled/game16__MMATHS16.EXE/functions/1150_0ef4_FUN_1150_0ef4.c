
/* ==== FUN_1150_0ef4 @ 1150:0ef4 ==== 
 * signature: undefined __stdcall16far FUN_1150_0ef4(void)
 * body: 1150:0ef4-1150:0f0a;1150:0f0c-1150:0f4b
 */

int __stdcall16far FUN_1150_0ef4(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = FUN_1150_0a00(param_1,param_2,1,(long)*(int *)((int)*param_1 + 0x5e));
  if ((iVar2 != 0) && (cVar1 = FUN_1150_0eb2(param_1,param_2), cVar1 != '\r')) {
    return iVar2;
  }
  iVar3 = FUN_1238_08fc(param_1,param_2);
  return iVar2 + iVar3;
}


