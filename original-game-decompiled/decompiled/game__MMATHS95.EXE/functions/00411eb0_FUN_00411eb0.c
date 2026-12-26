
/* ==== FUN_00411eb0 @ 00411eb0 ==== 
 * signature: bool __stdcall FUN_00411eb0(byte * param_1, short param_2, byte * param_3)
 * body: 00411eb0-004121ca
 */

bool FUN_00411eb0(byte *param_1,short param_2,byte *param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  short sVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *local_128;
  undefined4 *local_124;
  uint local_120;
  undefined4 local_11c;
  int local_118 [70];
  
  local_128 = (uint *)0x0;
  sVar6 = 1;
  if (*(char *)((int)DAT_005125f0 + 0x39f) == '\0') {
    DAT_005125be = 0;
    local_120 = FUN_00401340();
    if (param_3 != (byte *)0x0) {
      uVar1 = *(ushort *)(DAT_005125d4 + 0x16f8);
      *(undefined1 *)((int)DAT_005125f0 + 0x393) = 1;
      puVar3 = *(undefined4 **)((int)DAT_005125f0 + 0x7a);
      if (puVar3 != (undefined4 *)0x0) {
        if (*(short *)((int)DAT_005125f0 + 0x3b6) == 1) {
          DAT_005125b4 = *(int **)((int)puVar3 + 0x66);
          DAT_005125d4 = *DAT_005125b4;
          DAT_005125f0 = puVar3;
        }
        else if (*(int *)((int)DAT_005125f0 + 0x6a) == 0) {
          puVar7 = (undefined4 *)(DAT_005125d4 + 8);
          puVar3 = FUN_004161d0(*(uint **)(DAT_005125d4 + 8),1);
          *puVar7 = puVar3;
        }
      }
      uVar8 = 3;
      if (*(short *)((int)DAT_005125f0 + 0x3b6) != 1) {
        uVar8 = 0x200002;
      }
      FUN_004293c0();
      FUN_0042fcd0();
      local_124 = FUN_00432a10(param_3,local_118,0);
      if (local_124 == (undefined4 *)0x0) {
        uVar4 = FUN_00435020(local_118,param_3,2,0x1a,'\0',1);
        if ((char)uVar4 == '\0') {
          DAT_005125be = -0x2b;
        }
        if (DAT_005125be != 0) {
          FUN_004ec980(param_3);
          goto LAB_004121aa;
        }
      }
      else {
        uVar8 = uVar8 | 0x40000;
      }
      FUN_004333f0();
      cVar2 = FUN_00433570(DAT_00512618,
                           *(int *)(*DAT_0051a670 + -0x142 +
                                   *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),5);
      if (cVar2 != '\0') {
        local_128 = FUN_00440510(DAT_00512618,
                                 *(int *)(*DAT_0051a670 + -0x142 +
                                         *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),5);
      }
      if ((*(char *)(DAT_005125f0 + 0x12) != '\0') && (uVar4 = FUN_004c7060(), (char)uVar4 != '\0'))
      {
        FUN_004c0ab0((byte *)0x0,(int *)0x0,'\x01');
      }
      local_11c = FUN_00412cc0(8000);
      FUN_00430750(local_118,uVar8,(int)local_124);
      FUN_0041fb50(&local_11c);
      if (*(short *)((int)DAT_005125f0 + 0x3b6) != 1) {
        FUN_00499f80();
      }
      if (DAT_005125be != 0) {
        pbVar5 = (byte *)FUN_0042a0b0(local_118);
        FUN_004ec980(pbVar5);
        cVar2 = FUN_004cd700();
        if (cVar2 != '\0') {
          FUN_004684c0();
          *(undefined1 *)((int)DAT_005125f0 + 0x397) = 1;
          goto LAB_004121aa;
        }
        FUN_004cd6b0();
      }
      if (local_128 != (uint *)0x0) {
        FUN_00440b20(DAT_00512618,
                     *(int *)(*DAT_0051a670 + -0x142 +
                             *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),5,local_128);
        local_128 = (uint *)0x0;
      }
      *(ushort *)(DAT_005125d4 + 0x16f8) = uVar1;
      if ((uVar1 & 3) != 0) {
        *(byte *)(DAT_005125d4 + 0x16f8) = *(byte *)(DAT_005125d4 + 0x16f8) | 3;
      }
    }
    if ((param_1 == (byte *)0x0) || (param_2 = FUN_00438660(param_1), sVar6 = param_2, 0 < param_2))
    {
      FUN_00412410(param_2,param_3);
      if (param_3 != (byte *)0x0) {
        FUN_00428c70(1);
        FUN_00434240();
      }
      uVar8 = FUN_00401340();
      sVar6 = param_2;
      if (0x3c < uVar8 - local_120) {
        FUN_00426440(6,0);
      }
    }
  }
LAB_004121aa:
  FUN_00410cf0(&local_128);
  return 0 < sVar6;
}


