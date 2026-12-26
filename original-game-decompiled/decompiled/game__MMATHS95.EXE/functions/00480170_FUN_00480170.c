
/* ==== FUN_00480170 @ 00480170 ==== 
 * signature: int __stdcall FUN_00480170(int param_1, uint param_2, ushort param_3, undefined4 * param_4)
 * body: 00480170-004802d2
 */

int FUN_00480170(int param_1,uint param_2,ushort param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int local_4;
  
  *(ushort *)(param_1 + 6) = param_3;
  uVar4 = param_4[1];
  local_4 = 1;
  *(undefined4 *)(param_1 + 8) = *param_4;
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if ((param_2 & 0xffff0000) == 0) {
    *(uint *)(param_1 + 2) = param_2;
  }
  else {
    uVar3 = FUN_00480090();
    iVar5 = (int)(short)uVar3;
    if (iVar5 != 0xffff) {
      puVar6 = (uint *)(param_1 + 2);
      *(uint *)((int)&DAT_00513a82 + iVar5 * 0xe) = *puVar6;
      iVar1 = iVar5 * 0xe;
      *(uint *)((int)&DAT_00513a86 + iVar5 * 0xe) = param_2;
      uVar2 = *puVar6;
      if ((uVar2 == 0x7fff) || (((uVar2 & 0xffff0000) == 0 && ((uVar2 & 0x8000) != 0)))) {
        *puVar6 = (uint)uVar3;
        puVar6 = thunk_FUN_0040de60();
        if (puVar6 != (uint *)0x0) {
          *(uint *)*puVar6 = param_2;
          *(ushort *)(*puVar6 + 4) = param_3 | 0x8000;
          uVar4 = param_4[1];
          uVar2 = *puVar6;
          *(undefined4 *)(uVar2 + 6) = *param_4;
          *(undefined4 *)(uVar2 + 10) = uVar4;
          *(undefined2 *)(*puVar6 + 0x20) = 1;
          *(undefined2 *)(*puVar6 + 0x22) = 1;
          *(undefined2 *)(*puVar6 + 0x24) = 1;
          FUN_0041bb60(*(uint **)(*puVar6 + 0x2a));
          *(undefined4 *)(*puVar6 + 0x2a) = DAT_00519308;
          uVar4 = FUN_00415230((int *)(*puVar6 + 0x2a));
          if ((short)uVar4 == 0) {
            local_4 = FUN_00480b40((int *)puVar6);
            if (local_4 == 0) {
              FUN_00413ed0(puVar6);
              *(undefined4 *)(&DAT_00513a8a + iVar1) = 0;
            }
            else {
              *(uint **)(&DAT_00513a8a + iVar1) = puVar6;
            }
          }
          else {
            *(undefined4 *)(*puVar6 + 0x2a) = 0;
            FUN_00413ed0(puVar6);
            *(undefined4 *)(&DAT_00513a8a + iVar1) = 0;
            local_4 = 0;
          }
        }
      }
    }
  }
  return local_4;
}


