
/* ==== FUN_1000_262c @ 1000:262c ==== 
 * signature: undefined __cdecl16near FUN_1000_262c(void)
 * body: 1000:262c-1000:26fa
 */

uint __cdecl16near FUN_1000_262c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  bool bVar4;
  undefined2 uVar5;
  
  if (DAT_1008_03b0 == 0) {
    DAT_1008_018c = 0;
    uVar3 = DAT_1008_037a;
    if ((-1 < DAT_1008_037c) && ((0 < DAT_1008_037c || (0x8000 < DAT_1008_037a)))) {
      uVar3 = 0x8000;
    }
    uVar5 = DAT_1008_0378;
    uVar1 = _LREAD(unaff_CS,uVar3,(byte *)DAT_1008_037e,DAT_1008_037e._2_2_);
    if ((uVar1 != 0) && (uVar1 != 0xffff)) {
LAB_1000_26cb:
      bVar4 = DAT_1008_037a < uVar1;
      DAT_1008_037a = DAT_1008_037a - uVar1;
      DAT_1008_037c = DAT_1008_037c - (uint)bVar4;
      bVar4 = CARRY2(DAT_1008_039e,uVar1);
      DAT_1008_039e = DAT_1008_039e + uVar1;
      DAT_1008_03a0 = DAT_1008_03a0 + (uint)bVar4;
      DAT_1008_0382 = uVar1;
      DAT_1008_041a = 1;
      return (uint)*DAT_1008_037e;
    }
    if ((DAT_1008_0372 != 0 || DAT_1008_0370 != (code *)0x0) &&
       (iVar2 = (*DAT_1008_0370)(0x1020,uVar3,DAT_1008_037a,DAT_1008_037c,uVar5), iVar2 == 0)) {
      DAT_1008_0378 = DAT_1008_03ae;
      _LLSEEK(0x1020,0,DAT_1008_039e - DAT_1008_03a2,
              (DAT_1008_03a0 - DAT_1008_03a4) - (uint)(DAT_1008_039e < DAT_1008_03a2));
      uVar1 = _LREAD(0x1020,uVar3,(byte *)DAT_1008_037e,DAT_1008_037e._2_2_);
      if ((uVar1 != 0) && (uVar1 != 0xffff)) goto LAB_1000_26cb;
    }
  }
  return 0xffff;
}


