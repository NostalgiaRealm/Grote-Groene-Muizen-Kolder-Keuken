
/* ==== FUN_00449600 @ 00449600 ==== 
 * signature: uint __stdcall FUN_00449600(uint param_1, uint * param_2)
 * body: 00449600-00449686
 */

uint FUN_00449600(uint param_1,uint *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  int local_140;
  undefined1 local_13c [316];
  
  FUN_0041d400((int)local_13c,param_2);
  sVar1 = FUN_00436800((int)local_13c,-1,param_1 | 0xa8,0,0,&local_140);
  uVar2 = CONCAT22(extraout_var,sVar1);
  if (local_140 == 0) {
    if ((param_1 & 0x40) == 0) {
      uVar2 = FUN_004ddfe0(0);
    }
    return uVar2 & 0xffffff00;
  }
  DAT_005108f8 = 2;
  DAT_00510922 = local_140;
  DAT_00510926 = 0;
  DAT_0051092a = 0;
  return 1;
}


