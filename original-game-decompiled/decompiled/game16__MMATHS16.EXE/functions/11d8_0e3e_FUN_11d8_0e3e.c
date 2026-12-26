
/* ==== FUN_11d8_0e3e @ 11d8:0e3e ==== 
 * signature: undefined __stdcall16far FUN_11d8_0e3e(void)
 * body: 11d8:0e3e-11d8:108a
 */

undefined4 __stdcall16far
FUN_11d8_0e3e(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined1 uVar6;
  byte bVar7;
  
  if ((((param_3 == 1) && (param_4 == 0)) && (*(int *)0x8780 == 1)) && (*(int *)0x8782 == 0)) {
LAB_11d8_1000:
    cVar4 = FUN_11d8_0d18(param_1,param_2,0x8780,0x1608,&param_3,unaff_SS);
    param_2 = (uint)cVar4;
  }
  else {
    cVar4 = FUN_1240_06ee(&param_3,unaff_SS);
    if (cVar4 == '\0') {
LAB_11d8_0f39:
      if (param_2 != 0) goto LAB_11d8_1000;
      if (((param_3 == 2) && (param_4 == 0)) || ((*(int *)0x8780 == 2 && (*(int *)0x8782 == 0)))) {
        if ((param_5 == *(int *)0x8784) && (param_6 == *(int *)0x8786)) {
          param_2 = 1;
        }
        else {
          param_2 = 0;
        }
      }
      else {
        if ((param_5 == *(int *)0x8784) && (param_6 == *(int *)0x8786)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        if ((param_3 == *(int *)0x8780) && (param_4 == *(int *)0x8782)) {
          param_2 = 1;
        }
        else {
          param_2 = 0;
        }
        param_2 = param_2 & uVar5;
      }
    }
    else {
      cVar4 = FUN_1240_06ee(0x8780,0x1608);
      uVar6 = 0;
      bVar7 = cVar4 == '\0';
      if ((bool)bVar7) goto LAB_11d8_0f39;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      FUN_1008_19e9();
      if ((bool)uVar6) {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      else {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        FUN_1008_19e9();
        if (!(bool)uVar6 && !(bool)bVar7) {
          pcVar2 = (code *)swi(0x3d);
          (*pcVar2)();
        }
      }
      FUN_1008_19e9();
      param_2 = (uint)bVar7;
    }
    param_2 = param_2 ^ param_1;
  }
  FUN_1058_0a96(param_3,param_4,param_5,param_6);
  FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
  uVar3 = DAT_1610_21d2;
  puVar1 = (uint *)0x877c;
  uVar5 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar5 < 8);
  uVar3 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = 4;
  *(undefined2 *)0x8782 = 0;
  uVar3 = DAT_1610_21d2;
  *(uint *)0x8784 = param_2;
  *(int *)0x8786 = (int)param_2 >> 0xf;
  return 0;
}


