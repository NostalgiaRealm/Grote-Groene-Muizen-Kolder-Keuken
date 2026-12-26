
/* ==== FUN_1000_a0e0 @ 1000:a0e0 ==== 
 * signature: int __cdecl16far FUN_1000_a0e0(void)
 * body: 1000:a0e0-1000:a220
 */

int __cdecl16far FUN_1000_a0e0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_AX;
  int iVar4;
  undefined2 in_DX;
  int iVar5;
  long lVar6;
  int local_2a;
  int local_28;
  int local_22;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  iVar4 = *(int *)(iVar2 + 0x76);
  iVar5 = 0;
  if ((iVar4 == 0) &&
     (lVar6 = (*(code *)*(undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8))(), iVar4 = iVar5,
     lVar6 == 0)) {
    lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x18))();
    if (lVar6 == 0) {
      lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x4c))();
      if (lVar6 == 0) {
        lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x14))();
        if (((lVar6 == 0) && (local_28 == 0)) && (local_2a == 1)) {
          iVar5 = local_22;
        }
        (*(code *)*(undefined2 *)((int)uRam00000000 + 8))();
      }
      puVar3 = (undefined2 *)((int)uRam00000000 + 8);
      (*(code *)*puVar3)();
      iVar4 = iVar5;
    }
    (*(code *)*(undefined2 *)((int)uRam00000000 + 8))();
  }
  return iVar4;
}


