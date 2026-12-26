
/* ==== FUN_1490_0038 @ 1490:0038 ==== 
 * signature: undefined __stdcall16far FUN_1490_0038(void)
 * body: 1490:0038-1490:016b
 */

void __stdcall16far FUN_1490_0038(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_1488_12b2(0x400,0x56574346,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x46586d70,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x4d43734c,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x536f7264,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x56574649,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x56575343,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x5657544c,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x56574c42,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x56577463,(undefined2)param_1,param_1._2_2_);
  FUN_1488_12b2(0x400,0x5657746b,(undefined2)param_1,param_1._2_2_);
  iVar1 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    iVar2 = 0x18;
    do {
      if (*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 0x10) != '\0') {
        FUN_1488_12b2(iVar1 + 0x400,iVar1 + 0x400 >> 0xf,0x53435246,param_1);
      }
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  return;
}


