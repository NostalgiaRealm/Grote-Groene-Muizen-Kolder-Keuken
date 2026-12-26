
/* ==== FUN_00501059 @ 00501059 ==== 
 * signature: undefined * __cdecl FUN_00501059(int * param_1)
 * body: 00501059-00501177
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_00501059(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  bVar2 = false;
  iVar4 = *param_1;
  if (iVar4 < 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    iVar1 = (iVar4 / 0x7861f80) * 4;
    _DAT_0051c644 = iVar1 + 0x46;
    iVar4 = iVar4 % 0x7861f80;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      _DAT_0051c644 = iVar1 + 0x47;
      iVar5 = iVar4 + -0x1e13380;
      if (0x1e1337f < iVar5) {
        _DAT_0051c644 = iVar1 + 0x48;
        iVar5 = iVar4 + -0x3c26700;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_0051c644 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    DAT_0051c64c = iVar5 / 0x15180;
    puVar7 = (undefined4 *)&DAT_0051d258;
    if (!bVar2) {
      puVar7 = &DAT_0051d290;
    }
    _DAT_0051c640 = 1;
    piVar6 = puVar7 + 1;
    iVar4 = *piVar6;
    while (iVar4 < DAT_0051c64c) {
      piVar6 = piVar6 + 1;
      _DAT_0051c640 = _DAT_0051c640 + 1;
      iVar4 = *piVar6;
    }
    _DAT_0051c640 = _DAT_0051c640 + -1;
    _DAT_0051c63c = DAT_0051c64c - puVar7[_DAT_0051c640];
    _DAT_0051c648 = (*param_1 / 0x15180 + 4) % 7;
    _DAT_0051c638 = (iVar5 % 0x15180) / 0xe10;
    _DAT_0051c630 = (iVar5 % 0x15180) % 0xe10;
    _DAT_0051c634 = _DAT_0051c630 / 0x3c;
    _DAT_0051c630 = _DAT_0051c630 % 0x3c;
    puVar3 = &DAT_0051c630;
    _DAT_0051c650 = 0;
  }
  return puVar3;
}


