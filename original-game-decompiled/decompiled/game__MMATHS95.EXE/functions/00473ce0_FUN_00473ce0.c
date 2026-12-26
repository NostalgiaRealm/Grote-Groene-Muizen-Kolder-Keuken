
/* ==== FUN_00473ce0 @ 00473ce0 ==== 
 * signature: short * __stdcall FUN_00473ce0(int param_1, ushort param_2, short * param_3, short * param_4)
 * body: 00473ce0-00473da3
 */

short * FUN_00473ce0(int param_1,ushort param_2,short *param_3,short *param_4)

{
  undefined4 *puVar1;
  short *psVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  short local_8 [4];
  
  *param_4 = -1;
  sVar5 = 1;
  puVar1 = *(undefined4 **)(param_1 + 0x9c);
  psVar2 = (short *)*puVar1;
  psVar6 = psVar2 + 1;
  if (0 < *psVar2 + 1) {
    do {
      if ((((*(byte *)(psVar6 + 6) & 0x7f) == param_2) &&
          (uVar3 = FUN_00401be0(psVar6 + 2,param_3,local_8), (char)uVar3 != '\0')) &&
         ((iVar4 = FUN_0048ee20(local_8,psVar6 + 2,8), iVar4 != 0 ||
          (iVar4 = FUN_0048ee20(local_8,param_3,8), iVar4 != 0)))) {
        *param_4 = sVar5;
        return psVar6;
      }
      sVar5 = sVar5 + 1;
      psVar6 = (short *)((int)psVar6 + (short)(*(byte *)((int)psVar6 + 0xd) + 1 & 0xfffe) + 0xe);
    } while ((int)sVar5 <= *(short *)*puVar1 + 1);
  }
  return psVar6;
}


