
/* ==== FUN_15a0_04ae @ 15a0:04ae ==== 
 * signature: undefined __stdcall16far FUN_15a0_04ae(void)
 * body: 15a0:04ae-15a0:052f
 */

byte __stdcall16far
FUN_15a0_04ae(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint *unaff_CS;
  int local_4;
  
  iVar2 = 0;
  if (param_5 != 0 || param_4 != 0) {
    bVar1 = false;
    if ((DAT_1610_2d1a == 0) || (local_4 = DAT_1610_2d1a, DAT_1610_1406 == DAT_1610_2d1a)) {
      unaff_CS = (uint *)&UINT_1610_1740;
      local_4 = CREATEMENU();
      if (local_4 == 0) goto LAB_15a0_0522;
      bVar1 = true;
    }
    if (param_3 == 0) {
      param_3 = -1;
    }
    iVar2 = INSERTMENU(unaff_CS,param_1 + 1,param_4,0x410,param_3);
    if ((bVar1) && (iVar2 != 0)) {
      DAT_1610_2d1a = local_4;
      DAT_1610_2d12 = LOADACCELERATORS();
    }
  }
LAB_15a0_0522:
  return -(iVar2 == 0) & 2;
}


