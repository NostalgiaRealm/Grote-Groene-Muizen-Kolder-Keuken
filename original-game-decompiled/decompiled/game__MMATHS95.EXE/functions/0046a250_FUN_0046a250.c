
/* ==== FUN_0046a250 @ 0046a250 ==== 
 * signature: undefined __stdcall FUN_0046a250(HMODULE param_1, undefined4 param_2)
 * body: 0046a250-0046a334
 */

void FUN_0046a250(HMODULE param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  byte local_360 [4];
  CHAR local_35c [4];
  byte local_358 [84];
  byte local_304 [256];
  byte local_204 [256];
  byte local_104 [260];
  
  DAT_00514588 = 0;
  DAT_00514350 = param_1;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    LoadStringA(DAT_00514350,uVar2 * 2 + 0x500,local_35c,4);
    (&DAT_0051a8a6)[uVar2 * 0x48] = local_35c[0];
    LoadStringA(DAT_00514350,uVar2 * 2 + 0x501,&DAT_0051a8a8 + uVar2 * 0x48,0x40);
    uVar2 = (uint)uVar1;
  } while (uVar1 < 2);
  FUN_0045b7b0(&DAT_0051a978,&DAT_0051a8a0);
  GetModuleFileNameA(param_1,(LPSTR)local_104,0x104);
  FUN_004ffad7(local_104,local_360,local_204,local_358,local_304);
  FUN_00469ce0((LPCSTR)local_358,param_2);
  return;
}


