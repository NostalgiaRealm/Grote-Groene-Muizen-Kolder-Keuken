
/* ==== FUN_0040d1a6 @ 0040d1a6 ==== 
 * signature: undefined FUN_0040d1a6(void)
 * body: 0040d1a6-0040d1d2;0040d1d4-0040d1dd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0040d1a6(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined1 *)(unaff_ESI + -1);
  puVar4 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(puVar2 + -3);
    puVar5 = (undefined4 *)(puVar4 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    switch(param_1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}


