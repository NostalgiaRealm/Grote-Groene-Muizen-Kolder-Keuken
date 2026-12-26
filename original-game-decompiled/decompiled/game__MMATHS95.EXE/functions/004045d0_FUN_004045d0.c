
/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: undefined __stdcall FUN_004045d0(int param_1, int param_2, uint * param_3)
 * body: 004045d0-0040468f
 */

void FUN_004045d0(int param_1,int param_2,uint *param_3)

{
  short *psVar1;
  short *psVar2;
  uint *puVar3;
  ushort uVar4;
  uint local_8 [2];
  
  local_8[0] = 0;
  uVar4 = 6;
  local_8[1] = 0;
  do {
    psVar1 = (short *)(param_2 + -0x60 + (short)uVar4 * 0x18);
    psVar2 = (short *)(param_1 + -0x60 + (short)uVar4 * 0x18);
    if ((((((*psVar1 != *psVar2) || (*(int *)(psVar1 + 6) != *(int *)(psVar2 + 6))) ||
          (psVar1[1] != psVar2[1])) ||
         ((psVar1[2] != psVar2[2] || (*(int *)(psVar1 + 8) != *(int *)(psVar2 + 8))))) ||
        ((psVar2[5] != psVar1[5] ||
         ((*(char *)((int)psVar1 + 0x15) != *(char *)((int)psVar2 + 0x15) ||
          (((*(byte *)(psVar1 + 0xb) ^ *(byte *)(psVar2 + 0xb)) & 0x7f) != 0)))))) &&
       ((short)uVar4 < 0x40)) {
      puVar3 = (uint *)((int)local_8 + (int)((short)(uVar4 & 0xffe7) >> 3));
      *puVar3 = *puVar3 | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x36);
  *param_3 = local_8[0];
  param_3[1] = local_8[1];
  return;
}


