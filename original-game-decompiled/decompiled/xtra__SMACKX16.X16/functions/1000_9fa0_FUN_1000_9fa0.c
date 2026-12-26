
/* ==== FUN_1000_9fa0 @ 1000:9fa0 ==== 
 * signature: int __cdecl16far FUN_1000_9fa0(void)
 * body: 1000:9fa0-1000:a0dd
 */

int __cdecl16far FUN_1000_9fa0(void)

{
  int in_AX;
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  long lVar3;
  int local_2a;
  int local_28;
  int local_22;
  
  iVar2 = 0;
  iVar1 = *(int *)(in_AX + 0x76);
  if ((*(int *)(in_AX + 0x76) == 0) &&
     (lVar3 = (*(code *)*(undefined2 *)*(undefined2 *)*(undefined2 *)(in_AX + 8))(), iVar1 = iVar2,
     lVar3 == 0)) {
    lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x18))();
    if (lVar3 == 0) {
      lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x4c))();
      if (lVar3 == 0) {
        lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x14))();
        if (((lVar3 == 0) && (local_28 == 0)) && (local_2a == 1)) {
          iVar2 = local_22;
        }
        (*(code *)*(undefined2 *)(iRam00000000 + 8))();
      }
      (*(code *)*(undefined2 *)(iRam00000000 + 8))();
      iVar1 = iVar2;
    }
    (*(code *)*(undefined2 *)(iRam00000000 + 8))();
  }
  return iVar1;
}


