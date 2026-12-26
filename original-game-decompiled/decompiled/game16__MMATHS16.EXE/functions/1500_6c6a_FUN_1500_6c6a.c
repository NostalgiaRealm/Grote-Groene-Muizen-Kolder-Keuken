
/* ==== FUN_1500_6c6a @ 1500:6c6a ==== 
 * signature: undefined __stdcall16far FUN_1500_6c6a(void)
 * body: 1500:6c6a-1500:6cf0
 */

void __stdcall16far FUN_1500_6c6a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  piVar4 = (int *)*(undefined4 *)
                   ((int)*(undefined4 *)*(undefined4 *)0x87a4 + *(int *)(iVar5 + 0x14) * 0x16 + 0x1e
                   );
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  iVar5 = *(int *)(iVar5 + 0x12) * 0xc;
  lVar3 = *(long *)(iVar5 + iVar1 + 100);
  *(undefined4 *)(iVar5 + iVar1 + 100) = 0xffffffff;
  if (lVar3 != -1) {
    if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x18) != 0) {
      FUN_1388_0e66(lVar3,*(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x1a));
    }
  }
  return;
}


