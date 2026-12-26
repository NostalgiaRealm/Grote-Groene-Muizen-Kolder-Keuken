
/* ==== FUN_1290_0a32 @ 1290:0a32 ==== 
 * signature: undefined __stdcall16far FUN_1290_0a32(void)
 * body: 1290:0a32-1290:0a9e
 */

void __stdcall16far FUN_1290_0a32(int param_1,undefined4 *param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_2 + 8);
  if (0 < local_8) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)*(long *)((int)*param_2 + iVar3 + 0x60);
      if ((puVar2 != (undefined4 *)0x0) && (*(int *)((int)*puVar2 + 0x16) == param_1)) {
        *(undefined2 *)((int)*puVar2 + 0x16) = 0xffff;
        pbVar1 = (byte *)((int)*puVar2 + 0x26);
        *pbVar1 = *pbVar1 | 0x80;
        FUN_1058_0eea(puVar2);
      }
      iVar3 = iVar3 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


