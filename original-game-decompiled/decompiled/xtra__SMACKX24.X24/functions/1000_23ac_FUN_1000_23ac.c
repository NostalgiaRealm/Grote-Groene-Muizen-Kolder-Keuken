
/* ==== FUN_1000_23ac @ 1000:23ac ==== 
 * signature: undefined2 __stdcall16far FUN_1000_23ac(int param_1, int param_2, undefined2 param_3, uint param_4, undefined2 param_5)
 * body: 1000:23ac-1000:2423
 */

undefined2 __stdcall16far
FUN_1000_23ac(int param_1,int param_2,undefined2 param_3,uint param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_8;
  undefined2 local_6;
  
  if (((param_4 & 0x100) == 0) && ((param_4 & 4) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && ((param_2 != 0 || (param_1 != 0)))) {
    FUN_1000_0d3e();
    INSERTMENU(unaff_CS,local_8,local_6,param_3,param_4,param_5);
    FUN_1000_0ed2();
    uVar2 = extraout_DX;
  }
  else {
    uVar2 = INSERTMENU(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


