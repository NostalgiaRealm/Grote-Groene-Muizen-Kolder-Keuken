
/* ==== FUN_0042bd10 @ 0042bd10 ==== 
 * signature: uint __stdcall FUN_0042bd10(int param_1, int param_2)
 * body: 0042bd10-0042bd81
 */

uint FUN_0042bd10(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort extraout_var;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  uVar2 = FUN_0042b800(DAT_0050f47c);
  uVar1 = uVar2;
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    uVar2 = FUN_004957f0(DAT_0050f47c,uVar1,&local_c,&local_4,&local_8);
    if ((param_1 == local_8) && ((param_2 == local_c || (param_2 == -1)))) {
      FUN_00496d90(uVar1,param_1,local_c);
      uVar2 = (uint)extraout_var << 0x10;
    }
  }
  return uVar2 & 0xffff0000;
}


