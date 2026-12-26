
/* ==== FUN_00435670 @ 00435670 ==== 
 * signature: int __fastcall FUN_00435670(LPCVOID param_1, uint param_2, uint param_3)
 * body: 00435670-0043575a
 */

int __fastcall FUN_00435670(LPCVOID param_1,uint param_2,uint param_3)

{
  uint uVar1;
  BOOL BVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_4;
  
  uVar1 = FUN_0041f3b0(param_1);
  local_4 = 0;
  uVar6 = param_2;
  if (((param_3 & 0x1000) != 0) && (0xffff < param_2)) {
    uVar6 = 0xffff;
  }
  uVar6 = uVar6 + 0xfff & 0xfffff000;
  if (uVar1 < uVar6) {
    if ((uVar1 & 0xffff) == 0) goto LAB_00435738;
    uVar5 = uVar6 - uVar1;
    pvVar3 = VirtualAlloc((undefined4 *)((int)param_1 + uVar1),uVar5,0x1000,4);
    if (pvVar3 == (LPVOID)0x0) goto LAB_00435738;
    if ((param_3 & 0x100) != 0) {
      puVar7 = (undefined4 *)((int)param_1 + uVar1);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      goto LAB_0043572b;
    }
  }
  else {
    if ((uVar6 < uVar1) &&
       (BVar2 = VirtualFree((LPVOID)((int)param_1 + uVar6),uVar1 - uVar6,0x4000), BVar2 == 0)) {
      return 0;
    }
    if (((param_3 & 0x100) != 0) && ((param_2 & 0xfff) != 0)) {
      uVar5 = uVar6 - param_2;
      puVar7 = (undefined4 *)((int)param_1 + param_2);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
LAB_0043572b:
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
    }
  }
  local_4 = 1;
LAB_00435738:
  if ((local_4 != 0) && (DAT_0051beb8 != (code *)0x0)) {
    (*DAT_0051beb8)(uVar6 - uVar1);
  }
  return local_4;
}


