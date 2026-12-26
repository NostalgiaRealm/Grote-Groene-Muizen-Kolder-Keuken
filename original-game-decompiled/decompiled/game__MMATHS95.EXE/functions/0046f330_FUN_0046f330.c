
/* ==== FUN_0046f330 @ 0046f330 ==== 
 * signature: undefined __stdcall FUN_0046f330(undefined1 param_1, int param_2, undefined4 param_3, undefined1 param_4, char param_5, char param_6, char param_7)
 * body: 0046f330-0046f4e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046f330(undefined1 param_1,int param_2,undefined4 param_3,undefined1 param_4,char param_5,
                 char param_6,char param_7)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  byte local_20 [32];
  
  DAT_005102a0 = param_1;
  FUN_00467d20(0x512ab0,param_2);
  iVar3 = FUN_00468c60(local_20);
  DAT_00512abb = param_4;
  if ((char)iVar3 == '\0') {
    DAT_005125be = 0x46;
    return;
  }
  if (param_5 == '\0') {
    DAT_00512ab0 = '\0';
  }
  if (param_6 == '\0') {
    DAT_00512ae7 = 1;
  }
  if ((param_2 != 0) && (((byte)((ushort)*(undefined2 *)(param_2 + 6) >> 8) & 0xc0) != 0xc0)) {
    DAT_00512ab0 = '\0';
  }
  sVar2 = FUN_004690a0(&DAT_00512558);
  DAT_0051261d = sVar2 == 0;
  FUN_004f2230();
  FUN_004c8700();
  FUN_004f2270();
  if (DAT_00512ab0 != '\0') {
    FUN_004f2260();
    FUN_004c8b00();
  }
  FUN_004aac50();
  FUN_004aac60();
  FUN_004a3080();
  FUN_004ae0a0();
  FUN_004c8150();
  FUN_004f2250();
  FUN_004f2220();
  FUN_004f2240();
  FUN_0046f260(param_7 == '\0');
  iVar3 = FUN_0045f870(0x434f4445,&DAT_0051bba4);
  if (iVar3 != 0) {
    FUN_0044c100(iVar3);
  }
  piVar4 = (int *)FUN_00461590();
  _DAT_00512548 = *(undefined4 *)(*piVar4 + 2);
  _DAT_0051254c = *(undefined4 *)(*piVar4 + 6);
  if (0 < DAT_00512548) {
    sVar2 = FUN_0047e5a0();
    DAT_00512548 = DAT_00512548 - sVar2;
  }
  FUN_004109b0(&DAT_00512548,4,4);
  DAT_00512520 = FUN_00401340();
  DAT_00512aa4 = 0;
  DAT_00512674 = DAT_00512520;
  DAT_00512bd0 = DAT_00512520;
  *(undefined1 *)(DAT_005125d4 + 0x16ec) = 0;
  *(undefined2 *)(DAT_005125d4 + 0x16e6) = 0;
  iVar3 = DAT_005125d4;
  uVar1 = _DAT_0051254c;
  *(undefined4 *)(DAT_005125d4 + 0x16de) = _DAT_00512548;
  *(undefined4 *)(iVar3 + 0x16e2) = uVar1;
  *(undefined4 *)(DAT_005125d4 + 0x16da) = 0;
  FUN_00451810();
  return;
}


