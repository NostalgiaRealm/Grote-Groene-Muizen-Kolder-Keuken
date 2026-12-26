
/* ==== FUN_1008_544e @ 1008:544e ==== 
 * signature: undefined __cdecl16far FUN_1008_544e(void)
 * body: 1008:544e-1008:5500
 */

void __cdecl16far FUN_1008_544e(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_106 [258];
  int local_4;
  
  if ((*(byte *)(DAT_1018_00f4 + 2) & 0x80) == 0) {
    FUN_1008_577a();
  }
  else {
    iVar2 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
    uVar1 = FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar2);
    for (iVar3 = DAT_1018_05ae; local_4 = iVar2, iVar3 != 0; iVar3 = iVar3 + -1) {
      uVar1 = FUN_1008_c430(uVar1,iVar2);
    }
    FUN_1008_c430(uVar1,iVar2);
    local_4 = iVar2;
    FUN_1008_a494(local_106);
    FUN_1010_6bd2(local_106);
    FUN_1008_5502(local_106);
  }
  return;
}


