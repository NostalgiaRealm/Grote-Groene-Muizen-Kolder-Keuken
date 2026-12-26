
/* ==== FUN_004970f0 @ 004970f0 ==== 
 * signature: uint __stdcall FUN_004970f0(int param_1)
 * body: 004970f0-00497155
 */

uint FUN_004970f0(int param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ushort extraout_var;
  int local_c;
  int local_8;
  int local_4;
  
  uVar4 = FUN_0042b800(DAT_0050f47c);
  bVar1 = false;
  uVar2 = uVar4;
  do {
    while( true ) {
      uVar2 = uVar2 - 1;
      if ((int)uVar2 < 0) goto LAB_0049714a;
      uVar4 = FUN_004957f0(DAT_0050f47c,uVar2,&local_8,&local_4,&local_c);
      if (local_4 != param_1) break;
      bVar1 = true;
      FUN_00496d90(uVar2,local_c,local_8);
      uVar4 = (uint)extraout_var << 0x10;
    }
    bVar3 = !bVar1;
    bVar1 = false;
  } while (bVar3);
LAB_0049714a:
  return uVar4 & 0xffff0000;
}


