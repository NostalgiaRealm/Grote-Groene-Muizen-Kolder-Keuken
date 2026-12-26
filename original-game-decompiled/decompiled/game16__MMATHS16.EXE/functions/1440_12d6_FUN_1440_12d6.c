
/* ==== FUN_1440_12d6 @ 1440:12d6 ==== 
 * signature: undefined __stdcall16far FUN_1440_12d6(void)
 * body: 1440:12d6-1440:135c;1440:135e-1440:1376;1440:1378-1440:13ca;1440:13cc-1440:13e1
 */

void __stdcall16far FUN_1440_12d6(long param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_3;
  if (*(long *)(iVar4 + 0x22) == 0) {
    uVar3 = FUN_1008_6732(param_2);
    *(undefined2 *)(iVar4 + 0x22) = uVar3;
    *(undefined2 *)(iVar4 + 0x24) = in_DX;
  }
  lVar6 = FUN_1440_1130(param_1,param_2);
  bVar2 = false;
  iVar4 = *param_3;
  iVar1 = ((int *)param_3)[1];
  if (0 < param_1) {
    if (lVar6 < *(long *)(iVar4 + 0x22)) {
      *(undefined2 *)(iVar4 + 0x1e) = (int)lVar6;
      *(undefined2 *)(iVar4 + 0x20) = (int)((ulong)lVar6 >> 0x10);
      if (lVar6 == 0) {
        uVar5 = *(undefined2 *)(iVar4 + 0x22);
        uVar3 = *(undefined2 *)(iVar4 + 0x24);
LAB_1440_138f:
        *(undefined2 *)(iVar4 + 0x1e) = uVar5;
        *(undefined2 *)(iVar4 + 0x20) = uVar3;
      }
      else if (*(long *)(iVar4 + 0x1e) < *(long *)(iVar4 + 0x1a)) {
        uVar5 = *(undefined2 *)(iVar4 + 0x1a);
        uVar3 = *(undefined2 *)(iVar4 + 0x1c);
        goto LAB_1440_138f;
      }
      if (*(long *)(iVar4 + 0x1a) == -1) {
        *(undefined4 *)(iVar4 + 0x1a) = 0;
      }
      goto LAB_1440_13ab;
    }
    if (0 < *(long *)(iVar4 + 0x1a)) {
      *(undefined4 *)(iVar4 + 0x1e) = *(undefined4 *)(iVar4 + 0x22);
      goto LAB_1440_13ab;
    }
  }
  bVar2 = true;
LAB_1440_13ab:
  if (bVar2) {
    *(undefined4 *)(iVar4 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1e) = 0;
    *(undefined1 *)(iVar4 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar4 + 7) = 1;
  }
  FUN_1440_1f56(param_3);
  return;
}


