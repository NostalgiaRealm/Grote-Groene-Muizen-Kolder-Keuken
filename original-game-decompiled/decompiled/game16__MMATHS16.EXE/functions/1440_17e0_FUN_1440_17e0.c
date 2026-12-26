
/* ==== FUN_1440_17e0 @ 1440:17e0 ==== 
 * signature: undefined __stdcall16far FUN_1440_17e0(void)
 * body: 1440:17e0-1440:1841
 */

void __stdcall16far FUN_1440_17e0(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x3a);
  local_4 = *(int *)(iVar2 + 0x3c);
  if ((*(char *)(iVar2 + 6) != '\0') && (local_4 != 0 || iVar1 != 0)) {
    FUN_1010_0546(&local_a,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_1008_6a8c(iVar1,local_4,8,0);
    FUN_1010_0592(local_a);
  }
  return;
}


