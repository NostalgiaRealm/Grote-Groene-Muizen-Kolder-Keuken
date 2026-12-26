
/* ==== FUN_1420_0164 @ 1420:0164 ==== 
 * signature: undefined __stdcall16far FUN_1420_0164(void)
 * body: 1420:0164-1420:025f
 */

uint __stdcall16far FUN_1420_0164(int param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte extraout_AH;
  undefined2 unaff_SS;
  bool bVar4;
  long lVar5;
  undefined2 local_14;
  uint local_12;
  undefined2 uStack_10;
  int local_e;
  undefined4 *local_c;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  lVar5 = FUN_1010_0122(param_3);
  uStack_10 = (undefined2)((ulong)lVar5 >> 0x10);
  uVar1 = (uint)lVar5;
  uVar3 = uVar1;
  if (lVar5 != 0) {
    iVar2 = FUN_1050_05e8(1,lVar5);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1040_0e20(&local_14,unaff_SS,param_3);
      if (((char)uVar3 != '\0') && (1 < *(int *)(uVar1 + 0x1c))) {
        local_c = (undefined4 *)FUN_1210_0212(uVar1 + 0x14,uStack_10);
        local_e = *(int *)(uVar1 + 0x22) - *(int *)(uVar1 + 0x1e);
        _local_12 = CONCAT22(uStack_10,uVar1);
        if (0x10 < local_e) {
          local_e = 0x10;
        }
        local_6 = 0;
        local_8 = 0;
        local_4 = 0;
        iVar2 = 0;
        do {
          if (iVar2 < local_e) {
            *(undefined2 *)(iVar2 * 2 + param_1) = *(undefined2 *)((int)*local_c + local_8 * 2);
          }
          else {
            *(undefined2 *)(iVar2 * 2 + param_1) = 0;
          }
          uVar3 = *(int *)((undefined4 *)local_c + 1) >> 1;
          bVar4 = CARRY2(local_8,uVar3);
          local_8 = local_8 + uVar3;
          local_6 = local_6 + (*(int *)((undefined4 *)local_c + 1) >> 0xf) + (uint)bVar4;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x10);
        FUN_1210_03ec(CONCAT22(uStack_10,uVar1 + 0x14));
        FUN_1040_0c48(local_14,param_3);
        return (uint)CONCAT31((uint3)extraout_AH,1);
      }
    }
  }
  return uVar3 & 0xff00;
}


