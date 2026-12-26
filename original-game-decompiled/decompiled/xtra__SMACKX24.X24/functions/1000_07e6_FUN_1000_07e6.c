
/* ==== FUN_1000_07e6 @ 1000:07e6 ==== 
 * signature: undefined __cdecl16near FUN_1000_07e6(void)
 * body: 1000:07e6-1000:0861
 */

void __cdecl16near FUN_1000_07e6(void)

{
  uint *in_AX;
  long *plVar1;
  undefined2 in_DX;
  int iVar2;
  long *plVar3;
  uint in_BX;
  uint local_c;
  
  local_c = 0;
  if (in_BX != 0) {
    do {
      plVar1 = (long *)(*in_AX + DAT_1008_0188);
      iVar2 = (in_AX[1] & 0x7fff) + DAT_1008_018a + (uint)CARRY2(*in_AX,DAT_1008_0188);
      if ((*(byte *)((int)in_AX + 3) & 0x80) == 0) {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *(uint *)plVar3 = (int)*plVar3 + DAT_1008_0188;
      }
      else {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *plVar3 = *plVar3 + CONCAT22(DAT_1008_018a,DAT_1008_0188);
      }
      local_c = local_c + 1;
      in_AX = in_AX + 2;
    } while (local_c < in_BX);
  }
  return;
}


