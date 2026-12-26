
/* ==== FUN_1338_0b8a @ 1338:0b8a ==== 
 * signature: undefined __stdcall16far FUN_1338_0b8a(void)
 * body: 1338:0b8a-1338:0bdc
 */

bool __stdcall16far FUN_1338_0b8a(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  bool bVar2;
  int local_4;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_2c0c = 0;
  iVar1 = FUN_1338_0248(&local_4,unaff_SS,param_1);
  bVar2 = false;
  if (iVar1 == 0) {
    iVar1 = FUN_12b0_1424(local_4 != 0,param_1);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


