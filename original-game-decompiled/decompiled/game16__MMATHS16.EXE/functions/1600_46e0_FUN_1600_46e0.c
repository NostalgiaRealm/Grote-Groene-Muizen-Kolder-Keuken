
/* ==== FUN_1600_46e0 @ 1600:46e0 ==== 
 * signature: undefined __stdcall16far FUN_1600_46e0(void)
 * body: 1600:46e0-1600:4762;1600:4764-1600:4853
 */

void __stdcall16far
FUN_1600_46e0(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined4 *param_5,
             int param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 *puVar6;
  int local_a;
  int iStack_8;
  
  bVar1 = false;
  if (param_6 != 0 || param_5 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_14a0_0734();
    iVar3 = *(int *)((int)puVar2 + 2);
    iStack_8 = (int)*puVar2;
    while( true ) {
      if ((iVar3 == 0) || ((param_1 <= iStack_8 && ((iStack_8 != param_1 || (param_2 < iVar3))))))
      goto LAB_1600_4768;
      lVar5 = FUN_1158_0c4c();
      if (lVar5 != 0) break;
      puVar2 = (undefined4 *)FUN_14a0_0734();
      iVar3 = *(int *)((int)puVar2 + 2);
      iStack_8 = (int)*puVar2;
    }
    bVar1 = true;
LAB_1600_4768:
    if (bVar1) {
      uVar4 = (undefined2)((ulong)*param_5 >> 0x10);
      iVar3 = (int)*param_5;
      puVar2 = (undefined4 *)*(int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      puVar6 = (undefined4 *)CONCAT22(iVar3,puVar2);
      if (iVar3 == 0 && puVar2 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)FUN_11f0_136e(1);
        if (puVar6 == (undefined4 *)0x0) {
          return;
        }
        FUN_11b8_1f2a(0,puVar6,param_5,param_6);
      }
      FUN_1180_0246(param_5,param_6);
      puVar2 = (undefined4 *)FUN_14a0_0734();
      iVar3 = *(int *)((int)puVar2 + 2);
      local_a = (int)*puVar2;
      while ((iVar3 != 0 && ((local_a < param_1 || ((local_a == param_1 && (iVar3 <= param_2)))))))
      {
        FUN_1600_4a04(local_a,iVar3,puVar6);
        puVar2 = (undefined4 *)FUN_14a0_0734();
        iVar3 = *(int *)((int)puVar2 + 2);
        local_a = (int)*puVar2;
      }
      if (*(long *)((int)*puVar6 + 8) == 0) {
        FUN_1058_0a5e(puVar6);
        FUN_11b8_1f2a(0,0,param_5,param_6);
      }
      FUN_11b8_1fa2(param_5,param_6);
    }
  }
  return;
}


