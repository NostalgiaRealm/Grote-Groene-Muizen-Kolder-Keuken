
/* ==== FUN_12d8_23c6 @ 12d8:23c6 ==== 
 * signature: undefined __stdcall16far FUN_12d8_23c6(void)
 * body: 12d8:23c6-12d8:2422
 */

undefined2 __stdcall16far FUN_12d8_23c6(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = 0;
  iVar1 = FUN_12c8_1022();
  if (iVar1 == 0) {
    uVar3 = 0xffce;
  }
  DAT_1610_2862 = param_1;
  puVar5 = (undefined2 *)0x4ee0;
  local_4 = 0x4ec0;
  puVar4 = (undefined4 *)0x4ec0;
  local_6 = uVar3;
  do {
    puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
    uVar3 = DAT_1610_20e8;
    *puVar4 = *puVar2;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (undefined4 *)0x4ee0);
  return local_6;
}


