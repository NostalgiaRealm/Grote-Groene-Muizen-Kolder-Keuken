
/* ==== FUN_00473b70 @ 00473b70 ==== 
 * signature: undefined4 __stdcall FUN_00473b70(byte * param_1, byte * param_2, undefined2 param_3, int param_4)
 * body: 00473b70-00473c4f
 */

undefined4 FUN_00473b70(byte *param_1,byte *param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined2 uVar4;
  ushort *puVar3;
  ushort uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  ushort uVar9;
  ushort local_4;
  
  local_4 = (ushort)*param_2;
  iVar8 = CONCAT22((short)((uint)in_EAX >> 0x10),local_4);
  uVar9 = 0;
  pbVar7 = param_2 + 1;
  do {
    uVar4 = (undefined2)((uint)iVar8 >> 0x10);
    if ((short)local_4 < 1) break;
    bVar1 = *pbVar7;
    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),bVar1);
    if (((bVar1 == 0x5e) && (bVar2 = pbVar7[1], 0x2f < bVar2)) && (bVar2 < 0x34)) {
      if (param_4 != 0) {
        iVar8 = (int)(short)(bVar2 - 0x30);
        *(undefined2 *)(&DAT_0050e288 + iVar8 * 2) = param_3;
        puVar3 = FUN_0045d380(*(ushort **)(&DAT_0050e270 + iVar8 * 4),param_2);
        *(ushort **)(&DAT_0050e270 + iVar8 * 4) = puVar3;
      }
      iVar8 = (int)(short)(bVar2 - 0x30);
      pbVar6 = (byte *)(&DAT_00514280)[iVar8];
      if (pbVar6 != (byte *)0x0) {
        for (uVar5 = (ushort)*pbVar6; (uVar9 < 0xff && (pbVar6 = pbVar6 + 1, 0 < (short)uVar5));
            uVar5 = uVar5 - 1) {
          uVar9 = uVar9 + 1;
          iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),*pbVar6);
          *param_1 = *pbVar6;
          param_1 = param_1 + 1;
        }
      }
      local_4 = local_4 - 1;
      pbVar7 = pbVar7 + 2;
    }
    else {
      uVar9 = uVar9 + 1;
      *param_1 = bVar1;
      pbVar7 = pbVar7 + 1;
      param_1 = param_1 + 1;
    }
    uVar4 = (undefined2)((uint)iVar8 >> 0x10);
    local_4 = local_4 - 1;
  } while (uVar9 < 0xff);
  *param_1 = 0;
  return CONCAT22(uVar4,uVar9);
}


