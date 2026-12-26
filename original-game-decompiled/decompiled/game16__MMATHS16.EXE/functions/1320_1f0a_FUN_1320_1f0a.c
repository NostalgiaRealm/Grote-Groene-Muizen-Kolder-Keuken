
/* ==== FUN_1320_1f0a @ 1320:1f0a ==== 
 * signature: undefined __stdcall16far FUN_1320_1f0a(void)
 * body: 1320:1f0a-1320:1f8e
 */

void __stdcall16far FUN_1320_1f0a(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  uint local_8e [64];
  uint local_e [5];
  undefined2 local_4;
  
  uVar2 = ((undefined2 *)param_1)[1];
  puVar3 = local_8e;
  puVar4 = (uint *)*param_1;
  local_4 = uVar2;
  do {
    uVar1 = puVar4[1];
    *puVar3 = ~*puVar4;
    puVar3[1] = ~uVar1;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
  } while (puVar3 < local_e);
  uVar5 = 0x20;
  uVar2 = CREATEBITMAP(unaff_CS,local_8e,unaff_SS,1,1,0x20);
  FUN_1010_0742(local_e,unaff_SS,(int)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1380_0c08(0xcc0020,1,local_e,unaff_SS,uVar2,param_3);
  DELETEOBJECT(0x1380,uVar2,uVar5);
  return;
}


