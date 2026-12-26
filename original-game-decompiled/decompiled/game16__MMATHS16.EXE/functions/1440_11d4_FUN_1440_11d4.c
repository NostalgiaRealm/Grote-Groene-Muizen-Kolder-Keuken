
/* ==== FUN_1440_11d4 @ 1440:11d4 ==== 
 * signature: undefined __stdcall16far FUN_1440_11d4(void)
 * body: 1440:11d4-1440:1234;1440:1236-1440:127e;1440:1280-1440:12be;1440:12c0-1440:12d5
 */

void __stdcall16far FUN_1440_11d4(long param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_3;
  if (*(long *)(iVar4 + 0x22) == 0) {
    uVar3 = FUN_1008_6732(param_2);
    *(undefined2 *)(iVar4 + 0x22) = uVar3;
    *(undefined2 *)(iVar4 + 0x24) = in_DX;
  }
  local_c = FUN_1440_1130(param_1,param_2);
  bVar2 = false;
  iVar4 = *param_3;
  iVar1 = ((int *)param_3)[1];
  if (-1 < param_1) {
    if (param_1 != 0) {
      *(undefined4 *)(iVar4 + 0x1a) = local_c;
      if (*(long *)(iVar4 + 0x1e) == 0) {
        uVar5 = *(undefined2 *)(iVar4 + 0x22);
        uVar3 = *(undefined2 *)(iVar4 + 0x24);
      }
      else {
        if (*(long *)(iVar4 + 0x1a) <= *(long *)(iVar4 + 0x1e)) goto LAB_1440_129f;
        uVar5 = *(undefined2 *)(iVar4 + 0x1a);
        uVar3 = *(undefined2 *)(iVar4 + 0x1c);
      }
      *(undefined2 *)(iVar4 + 0x1e) = uVar5;
      *(undefined2 *)(iVar4 + 0x20) = uVar3;
      goto LAB_1440_129f;
    }
    if ((*(long *)(iVar4 + 0x1e) != 0) && (*(long *)(iVar4 + 0x1e) < *(long *)(iVar4 + 0x22))) {
      *(undefined4 *)(iVar4 + 0x1a) = 0;
      goto LAB_1440_129f;
    }
  }
  bVar2 = true;
LAB_1440_129f:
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


