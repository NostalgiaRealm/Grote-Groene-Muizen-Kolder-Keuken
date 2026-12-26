
/* ==== FUN_14e0_1274 @ 14e0:1274 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1274(void)
 * body: 14e0:1274-14e0:1300
 */

void __stdcall16far FUN_14e0_1274(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int local_a [2];
  int local_6;
  int local_4;
  
  iVar4 = 0;
  if (*param_1 == '\x03') {
    puVar5 = (undefined4 *)
             FUN_1090_0a3a(*(undefined4 *)((int)*(undefined4 *)((char *)param_1 + 2) + 0x10));
    piVar2 = (int *)*(undefined4 *)((int)*puVar5 + 8);
    iVar4 = *piVar2;
    local_6 = ((int *)piVar2)[1];
    iVar1 = *(int *)((char *)param_1 + 0x22);
    local_a[0] = iVar1;
    iVar3 = FUN_14e0_0e8a(iVar1,local_a,unaff_SS,*(undefined4 *)((char *)param_1 + 2));
    iVar4 = iVar1 + *(int *)(iVar3 * 4 + iVar4) + 3;
    local_4 = iVar4;
  }
  else if (*param_1 == '\f') {
    iVar4 = *(int *)((char *)param_1 + 0x22) + 0xc;
  }
  FUN_14e0_1192(iVar4,param_1);
  return;
}


