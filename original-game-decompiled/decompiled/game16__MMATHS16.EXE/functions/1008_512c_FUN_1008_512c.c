
/* ==== FUN_1008_512c @ 1008:512c ==== 
 * signature: undefined __cdecl16far FUN_1008_512c(void)
 * body: 1008:512c-1008:51b4;1008:51b6-1008:51c6
 */

int __cdecl16far FUN_1008_512c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1610_151e,DAT_1610_151c);
  if ((DAT_1610_151e != 0 || DAT_1610_151c != (int *)0x0) && (param_2 != 0 || param_1 != 0)) {
    uVar1 = FUN_1008_3726(param_1,param_2);
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      piVar4 = (int *)local_8;
      if (piVar4[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1008_3726(*local_8,piVar4[1]);
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (iVar3 = FUN_1008_5f30(*local_8,piVar4[1],param_1,param_2,uVar1), iVar3 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar5,piVar4 + 2);
    }
  }
  return 0;
}


