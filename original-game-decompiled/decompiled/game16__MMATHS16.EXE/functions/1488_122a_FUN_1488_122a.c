
/* ==== FUN_1488_122a @ 1488:122a ==== 
 * signature: undefined __stdcall16far FUN_1488_122a(void)
 * body: 1488:122a-1488:12b0
 */

void __stdcall16far
FUN_1488_122a(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  long *plVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  long local_24 [6];
  long local_c;
  long local_6;
  
  local_c = *(long *)(param_3 + 4);
  if (0 < local_c) {
    FUN_1150_0000(0,0,local_24,unaff_SS,10,param_3,param_4);
    plVar1 = local_24;
    while( true ) {
      local_6 = *plVar1;
      uVar2 = (undefined2)((ulong)local_c >> 0x10);
      if (local_6 == 0) break;
      DAT_1610_2d6a =
           FUN_1488_131c((int)local_c,uVar2,(int)local_6,(int)((ulong)local_6 >> 0x10),param_1,
                         param_2);
      plVar1 = plVar1 + 1;
    }
    DAT_1610_2d6a = FUN_1488_131c((int)local_c,uVar2,0x5448554d,param_1,param_2);
    DAT_1610_2d6a = FUN_1388_0e66(local_c,param_1,param_2);
  }
  return;
}


