
/* ==== FUN_1008_4d5d @ 1008:4d5d ==== 
 * signature: undefined FUN_1008_4d5d(void)
 * body: 1008:4d5d-1008:4dfe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1008_4d5d(void)

{
  unkbyte10 in_ST0;
  longdouble lVar1;
  
  DAT_1610_1ac2 = (uint)((unkuint10)in_ST0 >> 0x40);
  DAT_1610_1ae0 = DAT_1610_1ac2;
  _DAT_1610_1aba = CONCAT28(DAT_1610_1ac2 & 0x7fff,(sqword)in_ST0);
  DAT_1610_1adc = 0;
  FUN_1008_4e31();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ace);
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  lVar1 = (longdouble)CONCAT28(DAT_1610_1acc,_DAT_1610_1ac4);
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1610_1ac4 = DAT_1610_1ace;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1610_1ac6 = DAT_1610_1ad0;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1610_1ac8 = DAT_1610_1ad2;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1610_1aca = DAT_1610_1ad4;
  DAT_1610_1acc = DAT_1610_1ad6;
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  FUN_1008_5db6();
  DAT_1610_1acc = DAT_1610_1acc ^ DAT_1610_1ae0 & 0x8000;
  if ((DAT_1610_1ada & 1) != 0) {
    DAT_1610_1acc = DAT_1610_1acc ^ 0x8000;
  }
  if ((_DAT_1610_1ad8 & 1) == 0) {
    lVar1 = lVar1 / (longdouble)CONCAT28(DAT_1610_1acc,_DAT_1610_1ac4);
  }
  else {
    lVar1 = (longdouble)CONCAT28(DAT_1610_1acc,_DAT_1610_1ac4) / lVar1;
  }
  DAT_1610_14cc = (double)lVar1;
  return (undefined8 *)&DAT_1610_14cc;
}


