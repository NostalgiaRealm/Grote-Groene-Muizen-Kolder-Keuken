
/* ==== FUN_1000_0d3e @ 1000:0d3e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0d3e(void)
 * body: 1000:0d3e-1000:0ed0
 */

undefined2 __cdecl16near FUN_1000_0d3e(void)

{
  code *pcVar1;
  uint in_AX;
  uint in_CX;
  int iVar2;
  uint in_DX;
  int *unaff_SI;
  int *piVar3;
  uint uVar4;
  undefined2 unaff_ES;
  bool bVar5;
  byte bVar6;
  uint local_14;
  uint local_a;
  
  uVar4 = DAT_1008_18c2;
  if (in_DX == 0 && in_AX == 0) {
    *unaff_SI = 0;
    unaff_SI[1] = 0;
  }
  else {
    if (in_CX == 1) {
      if (((in_DX < DAT_1008_18c6) || ((in_DX == DAT_1008_18c6 && (in_AX < DAT_1008_18c4)))) &&
         ((DAT_1008_18c2 < in_DX || ((in_DX == DAT_1008_18c2 && (DAT_1008_18c0 <= in_AX)))))) {
        iVar2 = DAT_1008_18c8 + in_DX;
        bVar5 = in_AX < DAT_1008_18c0;
        *unaff_SI = in_AX - DAT_1008_18c0;
        unaff_SI[1] = (iVar2 - uVar4) - (uint)bVar5;
        return 0;
      }
      if (DAT_1008_18ce < 0x30) {
        piVar3 = (int *)&DAT_1008_1710;
        uVar4 = 0;
        do {
          if ((char)piVar3[4] == '\0') {
            iVar2 = DAT_1008_0172 + in_DX + (uint)CARRY2(DAT_1008_0170,in_AX);
            if ((iVar2 != piVar3[3]) || (DAT_1008_0170 + in_AX != piVar3[2])) {
              piVar3[2] = DAT_1008_0170 + in_AX;
              piVar3[3] = iVar2;
              pcVar1 = (code *)swi(0x31);
              (*pcVar1)();
            }
            iVar2 = *piVar3;
            *unaff_SI = 0;
            unaff_SI[1] = iVar2;
            DAT_1008_18ce = DAT_1008_18ce + 1;
            *(undefined1 *)(piVar3 + 4) = 1;
            return 0;
          }
          uVar4 = uVar4 + 1;
          piVar3 = (int *)((int)piVar3 + 9);
        } while (uVar4 < 0x30);
      }
    }
    bVar6 = 0;
    local_14 = in_CX;
    if (in_CX == 0) {
      local_14 = 1;
    }
    *unaff_SI = 0;
    unaff_SI[1] = 0;
    pcVar1 = (code *)swi(0x31);
    iVar2 = (*pcVar1)();
    if ((int)-(uint)bVar6 < 0) {
      return 0x29a;
    }
    local_a = 0;
    unaff_SI[1] = iVar2;
    *unaff_SI = 0;
    if (local_14 != 0) {
      do {
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        FUN_1000_0d00();
        local_a = local_a + 1;
      } while (local_a < local_14);
    }
  }
  return 0;
}


