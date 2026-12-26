
/* ==== FUN_004ecf60 @ 004ecf60 ==== 
 * signature: uint * __stdcall FUN_004ecf60(undefined4 param_1)
 * body: 004ecf60-004ed041
 */

uint * FUN_004ecf60(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_68 [9];
  short local_44;
  undefined4 local_40 [3];
  char local_32;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  
  puVar4 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_2c = param_1;
  local_28 = DAT_00512ab2;
  local_24 = DAT_00512ab6;
  local_32 = '\x02';
  local_20 = 0xe;
  local_1c = 0;
  iVar3 = FUN_00421df0((int)local_40,0x15,0,0);
  puVar1 = (uint *)FUN_0042b0d0(0x20,iVar3 + 0x40);
  if (puVar1 != (uint *)0x0) {
    *(undefined4 *)(*puVar1 + 0x12) = 0x4c1;
    *(int *)(*puVar1 + 0x16) = (int)local_32;
    uVar2 = FUN_00421df0((int)local_40,1,0,0);
    *(undefined4 *)(*puVar1 + 0x1a) = uVar2;
    FUN_004a9440(local_68,puVar1,*(undefined4 *)(*puVar1 + 8));
    FUN_00421df0((int)local_40,2,local_68,0);
    FUN_00421df0((int)local_40,4,local_68,0);
    FUN_00436df0(puVar1);
    if ((local_44 != 0) && (puVar1 != (uint *)0x0)) {
      FUN_0040eb00(puVar1);
      puVar1 = (uint *)0x0;
    }
  }
  return puVar1;
}


