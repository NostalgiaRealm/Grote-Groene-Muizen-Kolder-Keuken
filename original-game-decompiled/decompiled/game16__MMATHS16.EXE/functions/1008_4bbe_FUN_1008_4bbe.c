
/* ==== FUN_1008_4bbe @ 1008:4bbe ==== 
 * signature: undefined __cdecl16far FUN_1008_4bbe(void)
 * body: 1008:4bbe-1008:4c42
 */

void __cdecl16far FUN_1008_4bbe(void)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  longdouble lVar3;
  longdouble lVar4;
  uint uStack_1a;
  uint local_18;
  undefined2 auStack_16 [2];
  undefined4 local_12;
  undefined2 uStack_c;
  undefined4 uStack_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  if ((DAT_1610_1c0e != 0) && (iVar2 = (*DAT_1610_1c0c)(), iVar2 != 0)) {
    lVar4 = (longdouble)1 / (longdouble)0;
    lVar3 = -lVar4;
    DAT_1610_19b6 = 3;
    if ((lVar3 == lVar4) != 0) {
      puVar1 = &stack0xffe2;
      *(uint *)(puVar1 + 4) =
           (uint)(lVar3 < lVar4) << 8 | (uint)(NAN(lVar3) || NAN(lVar4)) << 10 |
           (uint)(lVar3 == lVar4) << 0xe;
      *(undefined2 *)(puVar1 + 8) = 0xffff;
      *(undefined4 *)(puVar1 + 0x14) = 0;
      *(undefined4 *)(puVar1 + 0xc) = 0x10084c0f;
      *(undefined2 *)(puVar1 + 0x12) = 0;
      DAT_1610_19b6 = 2;
      if ((local_18 & 0xf) != 0xf) {
        DAT_1610_19b6 = 1;
      }
    }
  }
  return;
}


