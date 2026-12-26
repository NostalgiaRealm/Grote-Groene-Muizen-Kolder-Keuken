
/* ==== FUN_1158_1228 @ 1158:1228 ==== 
 * signature: undefined __stdcall16far FUN_1158_1228(void)
 * body: 1158:1228-1158:12c7
 */

int __stdcall16far FUN_1158_1228(undefined1 param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 unaff_SS;
  long *plVar3;
  undefined1 local_8 [4];
  undefined2 local_4;
  
  iVar2 = param_2;
  if (-1 < param_2) {
    plVar3 = (long *)FUN_1060_0b22(local_8,unaff_SS,param_1,param_2,*(undefined4 *)0x87a8);
    local_4 = (undefined2)((ulong)plVar3 >> 0x10);
    plVar1 = (long *)plVar3;
    if (plVar3 == (long *)0x0) {
      return -1;
    }
    if (*plVar3 == 4) {
      return (int)plVar1[1];
    }
    iVar2 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x87ac + 8);
    *plVar3 = 4;
    *(int *)(plVar1 + 1) = iVar2;
    *(int *)((int)plVar1 + 6) = iVar2 >> 0xf;
    FUN_1158_0098(iVar2,iVar2 >> 0xf,*(undefined4 *)0x87ac);
    FUN_11b8_0d3c(param_2,iVar2,*(undefined4 *)0x87ac);
  }
  return iVar2;
}


