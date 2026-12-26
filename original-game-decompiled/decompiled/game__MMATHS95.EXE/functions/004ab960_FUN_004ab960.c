
/* ==== FUN_004ab960 @ 004ab960 ==== 
 * signature: undefined __stdcall FUN_004ab960(undefined4 * param_1, short param_2, byte * param_3, byte * param_4)
 * body: 004ab960-004aba16
 */

void FUN_004ab960(undefined4 *param_1,short param_2,byte *param_3,byte *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  byte local_108;
  char local_107 [263];
  
  puVar2 = *(undefined4 **)(*(int *)*param_1 + -4 + param_2 * 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004aba20((byte *)*puVar2,param_3,param_4);
    return;
  }
  FUN_004a2ce0(param_1,param_2,&local_108,0x106);
  if (local_108 == 0xff) {
    uVar3 = 0xffffffff;
    pcVar4 = local_107;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)local_108;
  }
  if (0 < (int)uVar3) {
    FUN_004aba20(&local_108,param_3,param_4);
    return;
  }
  FUN_004aba20(&DAT_00519b60,param_3,param_4);
  return;
}


