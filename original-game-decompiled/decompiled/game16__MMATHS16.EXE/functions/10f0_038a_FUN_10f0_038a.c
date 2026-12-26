
/* ==== FUN_10f0_038a @ 10f0:038a ==== 
 * signature: undefined __stdcall16far FUN_10f0_038a(void)
 * body: 10f0:038a-10f0:03cb
 */

void __stdcall16far FUN_10f0_038a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_a;
  int local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1010_0770(&local_a,unaff_SS,(int)param_1,uVar3);
  iVar2 = local_8;
  iVar1 = local_a;
  CLIENTTOSCREEN(0x1010,&local_a,unaff_SS);
  FUN_1168_0758(-(iVar2 - local_8),-(iVar1 - local_a),(int)param_1,uVar3);
  return;
}


