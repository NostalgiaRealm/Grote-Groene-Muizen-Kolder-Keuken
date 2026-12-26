
/* ==== FUN_00406a20 @ 00406a20 ==== 
 * signature: undefined1 __stdcall FUN_00406a20(undefined4 * param_1)
 * body: 00406a20-00406cf9
 */

undefined1 FUN_00406a20(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 1;
  DAT_00512570._0_2_ = (undefined2)*param_1;
  DAT_00512570._2_2_ = (short)((uint)*param_1 >> 0x10);
  DAT_00512574._0_2_ = (short)param_1[1];
  DAT_00512574._2_2_ = (undefined2)((uint)param_1[1] >> 0x10);
  DAT_00512578._0_2_ = (undefined2)param_1[2];
  DAT_00512578._2_2_ = (undefined2)((uint)param_1[2] >> 0x10);
  uVar3 = param_1[3];
  DAT_0051257c._0_2_ = (undefined2)uVar3;
  DAT_0051257c._2_2_ = (undefined2)(uVar3 >> 0x10);
  DAT_0051048c = CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_);
  DAT_005125fc = '\x01' - ((uVar3 & 0x2000000) == 0);
  DAT_005125e5 = '\x01' - ((uVar3 & 0x8000000) == 0);
  DAT_0051255b = '\x01' - ((uVar3 & 0x1000000) == 0);
  DAT_00512b7e = '\x01' - ((uVar3 & 0x10000000) == 0);
  FUN_00406780(0);
  switch((undefined2)DAT_00512570) {
  case 0:
    if (DAT_005125dd == '\0') {
      if (CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_) != DAT_00512aa4) {
        DAT_00512bd0 = FUN_00401340();
        DAT_00512aa4 = CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_);
      }
      DAT_00512d18 = FUN_00404b50();
      FUN_004069b0();
      if (DAT_005125dc == '\0') {
        FUN_004aea30();
      }
      else {
        FUN_00405980();
      }
    }
    break;
  case 1:
    FUN_004c8450(DAT_005125d4);
    if (DAT_005125dc == '\0') {
      uVar4 = 0;
    }
    else {
      DAT_00512570._2_2_ =
           FUN_00494640(CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_),(int *)&DAT_00512d18);
      uVar1 = CONCAT22((undefined2)DAT_00512578,DAT_00512574._2_2_);
      DAT_005125e0 = DAT_00512674;
      DAT_00512574._0_2_ = DAT_00512570._2_2_ >> 0xf;
      DAT_00512606 = DAT_00512570._2_2_;
      DAT_00512674 = uVar1;
      if ((DAT_005126c4 == 0) || (DAT_005126c4 == DAT_00512d18)) {
        if (DAT_00512570._2_2_ == 2) {
          FUN_004732b0();
        }
        else if (DAT_00512570._2_2_ == 4) {
          FUN_004069b0();
        }
        else if (DAT_00512570._2_2_ == 6) {
          uVar3 = FUN_00494a20(DAT_00512d18);
          if ((char)uVar3 != '\0') {
            FUN_004069b0();
          }
        }
        else {
          FUN_004069b0();
        }
      }
      else {
        FUN_00481620(0x1e);
      }
    }
    break;
  case 2:
    DAT_00512606 = FUN_00494640(CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_),
                                (int *)&DAT_00512d18);
    if ((DAT_005125dc != '\0') &&
       (cVar2 = FUN_00406790((short *)&DAT_00512570,DAT_00512d18,DAT_00512606), cVar2 == '\0')) {
      FUN_004cdd20();
    }
    break;
  case 3:
  case 5:
    if (DAT_0051103c == '\0') {
      FUN_004c8450(DAT_005125d4);
      if (DAT_005125dc == '\0') {
        uVar4 = 0;
      }
      else {
        FUN_004f2320();
        uVar4 = DAT_0051255e;
      }
    }
    else {
      uVar4 = 0;
    }
    break;
  case 4:
    if (DAT_0051103c == '\0') {
      DAT_00512606 = FUN_00494640(CONCAT22((undefined2)DAT_0051257c,DAT_00512578._2_2_),
                                  (int *)&DAT_00512d18);
      if ((DAT_005125dc != '\0') &&
         (cVar2 = FUN_00406790((short *)&DAT_00512570,DAT_00512d18,DAT_00512606), cVar2 == '\0')) {
        FUN_004cdd70();
      }
    }
    else {
      uVar4 = 0;
    }
    break;
  case 6:
  case 8:
  case 0xd:
    DAT_00512d18 = CONCAT22((short)DAT_00512574,DAT_00512570._2_2_);
    FUN_004069b0();
    break;
  case 0xf:
    FUN_004c89a0();
    break;
  case 0x17:
    FUN_00471370();
  }
  DAT_005125be = 0;
  return uVar4;
}


