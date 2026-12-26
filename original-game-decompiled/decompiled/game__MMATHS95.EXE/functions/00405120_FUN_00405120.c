
/* ==== FUN_00405120 @ 00405120 ==== 
 * signature: undefined __stdcall FUN_00405120(short * param_1)
 * body: 00405120-0040516f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405120(short *param_1)

{
  ushort uVar1;
  
  uVar1 = FUN_004016d0((ushort *)&DAT_00512abe);
  if ((char)uVar1 == '\0') {
    FUN_00406d50((short *)&DAT_00512abe,param_1,(short *)&DAT_00512abe);
  }
  else {
    _DAT_00512abe = *(undefined4 *)param_1;
    _DAT_00512ac2 = *(undefined4 *)(param_1 + 2);
  }
  FUN_00401be0((short *)&DAT_00512abe,(short *)&DAT_00512ab2,(short *)&DAT_00512abe);
  return;
}


