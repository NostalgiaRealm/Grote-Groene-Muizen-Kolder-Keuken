
/* ==== FUN_1298_0d56 @ 1298:0d56 ==== 
 * signature: undefined __cdecl16far FUN_1298_0d56(void)
 * body: 1298:0d56-1298:0e5a
 */

void __cdecl16far FUN_1298_0d56(void)

{
  uint *unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)0x9c != 0) {
    FUN_1338_0000(0x1610);
    FUN_1260_093a(1,0);
    FUN_12b0_1a7c();
    FUN_12b8_00ce();
    FUN_12a8_1552();
    FUN_1600_0eda();
    FUN_1298_11c4();
    FUN_1260_0390();
    FUN_12a8_0840();
    unaff_CS = (uint *)0x1278;
    FUN_1278_0caa(0,0,0,0,4);
    if (*(int *)&DAT_1610_008c != 0) {
      unaff_CS = (uint *)&UINT_1610_1740;
      GLOBALDELETEATOM(0x1278,*(undefined2 *)&DAT_1610_008c);
      *(undefined2 *)&DAT_1610_008c = 0;
    }
    *(undefined2 *)0x9c = 0;
  }
  if (*(long *)&DAT_1610_05b4 != 0) {
    if ((*(long *)&DAT_1610_05b4 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)
                (unaff_CS,(int)*(undefined4 *)&DAT_1610_05b4,
                 (int)((ulong)*(undefined4 *)&DAT_1610_05b4 >> 0x10));
    }
    *(undefined4 *)&DAT_1610_05b4 = 0;
  }
  if (*(long *)0x7e != 0) {
    if ((*(long *)0x7e != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)
                (unaff_CS,(int)*(undefined4 *)0x7e,(int)((ulong)*(undefined4 *)0x7e >> 0x10));
    }
    *(undefined4 *)0x7e = 0;
  }
  if (*(long *)0x82 != 0) {
    if ((*(long *)0x82 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)
                (unaff_CS,(int)*(undefined4 *)0x82,(int)((ulong)*(undefined4 *)0x82 >> 0x10));
    }
    *(undefined4 *)0x82 = 0;
  }
  FUN_12a8_0ce4();
  if (*(int *)&DAT_1610_001e != 0) {
    FREELIBRARY(0x12a8,*(undefined2 *)&DAT_1610_001e);
    *(undefined2 *)&DAT_1610_001e = 0;
  }
  return;
}


