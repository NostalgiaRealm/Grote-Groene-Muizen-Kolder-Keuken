
/* ==== FUN_12b0_1ad0 @ 12b0:1ad0 ==== 
 * signature: undefined __cdecl16far FUN_12b0_1ad0(void)
 * body: 12b0:1ad0-12b0:1be9
 */

void __cdecl16far FUN_12b0_1ad0(void)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_294c >> 0x10);
  puVar2 = (undefined4 *)DAT_1610_294c;
  *DAT_1610_294c = 0;
  *(undefined2 *)((int)puVar2 + 6) = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  uVar1 = (ulong)DAT_1610_2950 >> 0x10;
  puVar2 = (undefined4 *)DAT_1610_2950;
  *DAT_1610_2950 = 0xffffffff;
  puVar2[1] = 0xffffffff;
  uVar1 = (ulong)DAT_1610_29e4 >> 0x10;
  puVar2 = (undefined4 *)DAT_1610_29e4;
  *DAT_1610_29e4 = 0x55aa55aa;
  puVar2[1] = 0x55aa55aa;
  uVar1 = (ulong)DAT_1610_2c44 >> 0x10;
  puVar2 = (undefined4 *)DAT_1610_2c44;
  *DAT_1610_2c44 = 0xdd77dd77;
  puVar2[1] = 0xdd77dd77;
  uVar1 = (ulong)DAT_1610_2c40 >> 0x10;
  puVar2 = (undefined4 *)DAT_1610_2c40;
  *DAT_1610_2c40 = 0x22882288;
  puVar2[1] = 0x22882288;
  uVar3 = FUN_12b0_1a50(DAT_1610_294c);
  *(undefined2 *)0x911c = uVar3;
  uVar3 = FUN_12b0_1a50(DAT_1610_2950);
  *(undefined2 *)0x911e = uVar3;
  uVar3 = FUN_12b0_1a50(DAT_1610_29e4);
  *(undefined2 *)0x9120 = uVar3;
  uVar3 = FUN_12b0_1a50(DAT_1610_2c44);
  *(undefined2 *)0x9122 = uVar3;
  uVar3 = FUN_12b0_1a50(DAT_1610_2c40);
  *(undefined2 *)0x9124 = uVar3;
  DAT_1610_2d36 = GETSTOCKOBJECT();
  DAT_1610_2d38 = GETSTOCKOBJECT();
  DAT_1610_065e = FUN_12b0_1a50(DAT_1610_294c);
  return;
}


