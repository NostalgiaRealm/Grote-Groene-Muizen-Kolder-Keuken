
/* ==== FUN_1320_1f90 @ 1320:1f90 ==== 
 * signature: undefined __stdcall16far FUN_1320_1f90(void)
 * body: 1320:1f90-1320:2009
 */

void __stdcall16far FUN_1320_1f90(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  uint local_2e [16];
  uint local_e [5];
  undefined2 local_4;
  
  uVar1 = ((undefined2 *)param_1)[1];
  puVar2 = local_2e;
  puVar3 = (uint *)*param_1;
  local_4 = uVar1;
  do {
    *puVar2 = ~*puVar3;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (puVar2 < local_e);
  uVar4 = 0x10;
  uVar1 = CREATEBITMAP(unaff_CS,local_2e,unaff_SS,1,1,0x10);
  FUN_1010_0742(local_e,unaff_SS,(int)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1380_0c08(0xcc0020,1,local_e,unaff_SS,uVar1,param_3);
  DELETEOBJECT(0x1380,uVar1,uVar4);
  return;
}


