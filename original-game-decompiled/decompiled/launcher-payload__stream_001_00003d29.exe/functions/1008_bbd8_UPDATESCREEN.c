
/* ==== UPDATESCREEN @ 1008:bbd8 ==== 
 * signature: undefined __stdcall16far UPDATESCREEN(void)
 * body: 1008:bbd8-1008:bc50
 */

void __stdcall16far UPDATESCREEN(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    if (DAT_1018_10b2 != 0) {
      local_8 = DAT_1018_09f6 + -1;
      local_4 = DAT_1018_09f2 + 1;
      local_a = DAT_1018_09f4 + -1;
      local_6 = DAT_1018_09f0 + 1;
      INVALIDATERECT(unaff_CS,0,&local_a,unaff_SS,DAT_1018_10b2);
    }
  }
  else {
    FUN_1010_5b96(0,0,0x1018);
  }
  if ((param_1 == 0) || (DAT_1018_0018 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_1008_bc52(500,uVar1);
  return;
}


