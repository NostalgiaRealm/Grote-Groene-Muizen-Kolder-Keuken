
/* ==== FUN_1000_1388 @ 1000:1388 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_1388(void)
 * body: 1000:1388-1000:147d
 */

undefined4 __cdecl16near FUN_1000_1388(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  byte bVar4;
  int local_e;
  
  bVar4 = &stack0xfff4 < (undefined1 *)0x2;
  pcVar1 = (code *)swi(0x31);
  iVar2 = (*pcVar1)();
  if (-1 < (int)-(uint)bVar4) {
    local_e = 0;
    iVar3 = 0;
    DAT_1008_18d2 = iVar2;
    do {
      if (local_e < 0x30) {
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1712 + iVar3) = 0xffff;
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1714 + iVar3) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1716 + iVar3) = 0;
        ((undefined1 *)&DAT_1008_1718)[iVar3] = 0;
        DAT_1008_18d0 = iVar2;
        *(int *)((int)(undefined2 *)&DAT_1008_1710 + iVar3) = iVar2;
      }
      local_e = local_e + 1;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      iVar3 = iVar3 + 9;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      iVar2 = iVar2 + DAT_1008_18d4;
    } while (local_e < 0x32);
    DAT_1008_18c8 = DAT_1008_18d0 + DAT_1008_18d4;
    DAT_1008_18c0 = 0;
    DAT_1008_0168 = DAT_1008_18c8 + DAT_1008_18d4;
    DAT_1008_18c2 = 0;
    if ((1 < DAT_1008_0160._2_2_) || ((DAT_1008_0160._2_2_ == 1 && ((int)DAT_1008_0160 != 0)))) {
      DAT_1008_18c2 = DAT_1008_0160._2_2_ - 1;
      DAT_1008_18c0 = (int)DAT_1008_0160;
    }
    DAT_1008_18c4 = (int)DAT_1008_0160;
    DAT_1008_18c6 = DAT_1008_0160._2_2_;
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    iVar2 = 0;
  }
  return CONCAT22(in_DX,iVar2);
}


