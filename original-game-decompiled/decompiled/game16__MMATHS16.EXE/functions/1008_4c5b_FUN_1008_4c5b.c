
/* ==== FUN_1008_4c5b @ 1008:4c5b ==== 
 * signature: undefined FUN_1008_4c5b(void)
 * body: 1008:4c5b-1008:4cff;1008:4d2c-1008:4d37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1008_4c5b(void)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  unkbyte10 in_ST0;
  
  DAT_1610_1ac2 = (uint)((unkuint10)in_ST0 >> 0x40);
  DAT_1610_1adc = 0;
  DAT_1610_1ade = DAT_1610_1ac2;
  _DAT_1610_1aba = CONCAT28(DAT_1610_1ac2 & 0x7fff,(sqword)in_ST0);
  FUN_1008_4e31();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ace);
  DAT_1610_1ae2 = 7;
  if ((DAT_1610_1ad8 & 1) == 0) {
    FUN_1008_4d38();
    FUN_1008_5cad((undefined2 *)&DAT_1610_1aba);
  }
  else {
    FUN_1008_4d38();
  }
  bVar3 = 0xfbff < DAT_1610_1ac4;
  DAT_1610_1ac4 = DAT_1610_1ac4 + 0x400;
  bVar2 = CARRY2(DAT_1610_1ac6,(uint)bVar3);
  DAT_1610_1ac6 = DAT_1610_1ac6 + bVar3;
  uVar1 = (uint)bVar2;
  bVar2 = CARRY2(DAT_1610_1ac8,uVar1);
  DAT_1610_1ac8 = DAT_1610_1ac8 + uVar1;
  uVar1 = (uint)bVar2;
  bVar2 = CARRY2(DAT_1610_1aca,uVar1);
  DAT_1610_1aca = DAT_1610_1aca + uVar1;
  if (bVar2) {
    DAT_1610_1aca = 0x8000;
    DAT_1610_1acc = DAT_1610_1acc + 1;
  }
  DAT_1610_14cc._6_2_ =
       ((DAT_1610_1acc + -0x3c00) * 0x10 | (DAT_1610_1aca & 0x7fff) >> 0xb) ^ DAT_1610_1ade & 0x8000
  ;
  DAT_1610_14cc._4_2_ = DAT_1610_1aca << 5 | DAT_1610_1ac8 >> 0xb;
  DAT_1610_14cc._2_2_ = DAT_1610_1ac8 * 0x20 | DAT_1610_1ac6 >> 0xb;
  DAT_1610_14cc._0_2_ = DAT_1610_1ac6 * 0x20 | DAT_1610_1ac4 >> 0xb;
  return (undefined8 *)&DAT_1610_14cc;
}


