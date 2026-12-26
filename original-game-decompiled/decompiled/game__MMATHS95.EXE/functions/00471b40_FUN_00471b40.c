
/* ==== FUN_00471b40 @ 00471b40 ==== 
 * signature: int * __stdcall FUN_00471b40(short param_1)
 * body: 00471b40-00471bfd
 */

int * FUN_00471b40(short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *extraout_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *local_4;
  
  FUN_0041b880(0x6369636e,param_1);
  local_4 = extraout_EAX;
  if (extraout_EAX != (int *)0x0) {
    FUN_00415230((int *)&local_4);
    if (local_4 != (int *)0x0) {
      iVar2 = *local_4;
      iVar6 = (int)(short)(*(short *)(iVar2 + 10) - *(short *)(iVar2 + 6));
      iVar3 = ((int)*(short *)(iVar2 + 0x36) + (int)*(short *)(iVar2 + 0x44)) * iVar6;
      iVar5 = (int)*(short *)(iVar3 + 0x58 + iVar2);
      puVar1 = (undefined4 *)(iVar3 + 0x52 + iVar2);
      FUN_0047d590(puVar1,(undefined4 *)(iVar2 + 0x2a),iVar5 * 8 + 0x10);
      FUN_0047d590(puVar1 + iVar5 * 2 + 4,(undefined4 *)(iVar2 + 0x4e),
                   (*(ushort *)(iVar2 + 4) & 0x3fff) * iVar6);
      uVar4 = FUN_0041ee20(local_4,(int)puVar1 - iVar2);
      if ((char)uVar4 != '\0') {
        iVar2 = *local_4;
        *(int *)(iVar2 + 0x32) = iVar2 + 0x52;
        *(int *)(iVar2 + 0x40) = *(short *)(iVar2 + 0x36) * iVar6 + iVar2 + 0x52;
      }
    }
  }
  return local_4;
}


