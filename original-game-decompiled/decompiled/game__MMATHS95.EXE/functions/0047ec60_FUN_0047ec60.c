
/* ==== FUN_0047ec60 @ 0047ec60 ==== 
 * signature: undefined4 __stdcall FUN_0047ec60(undefined4 * param_1, byte param_2)
 * body: 0047ec60-0047ed04
 */

undefined4 FUN_0047ec60(undefined4 *param_1,byte param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined2 *puVar4;
  bool bVar5;
  undefined3 extraout_var;
  ushort uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar6 = 1;
  puVar4 = (undefined2 *)*param_1;
  pbVar1 = (byte *)(puVar4 + 7);
  bVar2 = pbVar1[(ushort)(*pbVar1 + 1)];
  pbVar1 = pbVar1 + (ushort)(*pbVar1 + 1);
  while( true ) {
    if (bVar2 == 0) {
      return 0;
    }
    bVar3 = *pbVar1;
    if ((((0x1f < uVar6) ||
         (((*(uint *)(puVar4 + 5) & 1) != 0 &&
          ((*(uint *)(&DAT_00516ae8 + (uint)uVar6 * 4) & *(uint *)(puVar4 + 5)) != 0)))) &&
        (pbVar1[(ushort)(bVar3 + 1) + 1] != 0)) &&
       (bVar5 = FUN_0047da30(pbVar1[(ushort)(bVar3 + 1) + 1],param_2),
       CONCAT31(extraout_var,bVar5) != 0)) break;
    uVar6 = uVar6 + 1;
    bVar2 = pbVar1[(ushort)(bVar3 + 1) + 4];
    pbVar1 = pbVar1 + (ushort)(bVar3 + 1) + 4;
  }
  return CONCAT22(*puVar4,uVar6);
}


