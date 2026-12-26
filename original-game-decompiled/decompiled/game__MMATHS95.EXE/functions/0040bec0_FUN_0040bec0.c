
/* ==== FUN_0040bec0 @ 0040bec0 ==== 
 * signature: undefined __stdcall FUN_0040bec0(int * param_1, int * param_2, int param_3)
 * body: 0040bec0-0040c337
 */

void FUN_0040bec0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  undefined4 in_EAX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 extraout_var;
  int local_4;
  
  if ((*(byte *)((int)param_1 + 0x32) & 0x20) == 0) {
    DAT_0050eef8 = *(ushort *)(param_1 + 8);
    uVar5 = CONCAT22((short)((uint)in_EAX >> 0x10),(short)param_1[1]) & 0xffff3fff;
    DAT_005137aa = (ushort)uVar5;
    uVar8 = (undefined2)(uVar5 >> 0x10);
    DAT_005137cc = DAT_005137aa;
    if (DAT_005193a8 == 0) {
      uVar7 = FUN_0040bcb0(DAT_0050ef42,CONCAT22(uVar8,DAT_0050eef8));
      uVar5 = (uint)DAT_005137aa;
      DAT_005137a4 = (int)(short)uVar7 + (int)DAT_0050ef40 * uVar5 + *param_1;
    }
    else {
      DAT_0050ef18 = DAT_0050ef40 % DAT_00513104;
      uVar7 = FUN_0040bcb0((short)DAT_0050ef42 % DAT_00513102,CONCAT22(uVar8,DAT_0050eef8));
      DAT_0050ef00 = (undefined2)uVar7;
      uVar5 = (int)DAT_005130f4 * (int)DAT_0050ef18 + DAT_005130f0;
      DAT_005137a4 = uVar5;
    }
    DAT_0050ef10 = 0;
  }
  else {
    FUN_00401dc0((int)param_1,&local_4,&DAT_005137a4);
    DAT_0050eef8 = *(ushort *)(local_4 + 0xe);
    uVar5 = FUN_00402160(*(uint *)(local_4 + 4),
                         CONCAT22((short)((uint)local_4 >> 0x10),DAT_0050eef8));
    DAT_005137aa = (ushort)uVar5;
    DAT_005137cc = -DAT_005137aa;
    iVar1 = *(int *)(local_4 + 8);
    iVar6 = (int)DAT_0050ef40;
    uVar7 = FUN_0040bcb0(DAT_0050ef42,CONCAT22((short)((uint)local_4 >> 0x10),DAT_0050eef8));
    DAT_005137a4 = DAT_005137a4 + ((iVar1 - iVar6) + -1) * (uVar5 & 0xffff) + (int)(short)uVar7;
    uVar5 = (uint)((*(ushort *)((int)param_1 + 0x32) & 0x100) != 0);
    DAT_0050ef10 = uVar5;
  }
  uVar5 = FUN_0040bbf0(DAT_0050ef42,CONCAT22((short)(uVar5 >> 0x10),DAT_0050eef8));
  DAT_005137ee = (byte)uVar5;
  DAT_005137fa = FUN_0040bd60(DAT_0050ef42,DAT_0050ef46,DAT_0050eef8);
  DAT_005137d1 = '\0';
  bVar3 = 1;
  bVar4 = DAT_005137ee & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_005137d1 = DAT_005137d1 + '\x01';
    bVar4 = DAT_005137ee & bVar3;
  }
  if ((*(byte *)((int)param_2 + 0x32) & 0x20) == 0) {
    DAT_0050ef38 = *(ushort *)(param_2 + 8);
    DAT_005137b2 = *(ushort *)(param_2 + 1) & 0x3fff;
    DAT_005137fc = DAT_005137b2;
    uVar7 = FUN_0040bcb0(DAT_0050ef32,CONCAT22(extraout_var,DAT_0050ef38));
    uVar5 = (int)(short)uVar7 + (int)DAT_0050ef30 * (uint)DAT_005137fc + *param_2;
    DAT_0050ef04 = 1;
    DAT_005137f4 = uVar5;
  }
  else {
    FUN_00401dc0((int)param_2,&local_4,&DAT_005137f4);
    DAT_0050ef38 = *(ushort *)(local_4 + 0xe);
    uVar5 = FUN_00402160(*(uint *)(local_4 + 4),
                         CONCAT22((short)((uint)local_4 >> 0x10),DAT_0050ef38));
    DAT_005137fc = (ushort)uVar5;
    DAT_005137b2 = -DAT_005137fc;
    iVar1 = *(int *)(local_4 + 8);
    if (iVar1 < 0) {
      uVar7 = FUN_0040bcb0(DAT_0050ef32,CONCAT22((short)(uVar5 >> 0x10),DAT_0050ef38));
      DAT_005137f4 = DAT_005137f4 + (int)(short)uVar7 + (int)DAT_0050ef30 * (uint)DAT_005137fc;
      DAT_005137b2 = -DAT_005137b2;
    }
    else {
      iVar6 = (int)DAT_0050ef30;
      uVar7 = FUN_0040bcb0(DAT_0050ef32,CONCAT22((short)((uint)local_4 >> 0x10),DAT_0050ef38));
      DAT_005137f4 = DAT_005137f4 + ((iVar1 - iVar6) + -1) * (uVar5 & 0xffff) + (int)(short)uVar7;
    }
    uVar5 = (uint)((*(ushort *)((int)param_2 + 0x32) & 0x100) == 0);
    DAT_0050ef04 = uVar5;
  }
  uVar5 = FUN_0040bbf0(DAT_0050ef32,CONCAT22((short)(uVar5 >> 0x10),DAT_0050ef38));
  DAT_005137d4 = (byte)uVar5;
  DAT_005137e0 = FUN_0040bd60(DAT_0050ef32,DAT_0050ef36,DAT_0050ef38);
  DAT_005137c4 = '\0';
  bVar3 = 1;
  bVar4 = DAT_005137d4 & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_005137c4 = DAT_005137c4 + '\x01';
    bVar4 = DAT_005137d4 & bVar3;
  }
  if ((DAT_0050ef14 != 0) && (param_3 != 0)) {
    FUN_00421470(param_3,&local_4,&DAT_00513800);
    if (*(int *)(local_4 + 0x14) == -1) {
      piVar2 = *(int **)(local_4 + 0x24);
      DAT_005137d2 = *(ushort *)(piVar2 + 1) & 0x3fff;
      DAT_005137d6 = DAT_005137d2;
      uVar7 = FUN_0040bcb0(DAT_0050ef22,1);
      DAT_00513800 = (int)(short)uVar7 + (int)DAT_0050ef20 * (uint)DAT_005137d6 + *piVar2;
      DAT_0050ef28 = 1;
    }
    else {
      uVar5 = FUN_00402160(*(uint *)(local_4 + 4),1);
      DAT_005137d6 = (ushort)uVar5;
      DAT_005137d2 = -DAT_005137d6;
      iVar1 = *(int *)(local_4 + 8);
      iVar6 = (int)DAT_0050ef20;
      uVar7 = FUN_0040bcb0(DAT_0050ef22,1);
      DAT_00513800 = DAT_00513800 + ((iVar1 - iVar6) + -1) * (uVar5 & 0xffff) + (int)(short)uVar7;
    }
    uVar5 = FUN_0040bbf0(DAT_0050ef22,1);
    DAT_005137a0 = '\0';
    DAT_005137cf = (byte)uVar5;
    bVar4 = 1;
    if ((uVar5 & 1) == 0) {
      do {
        bVar4 = bVar4 * '\x02';
        DAT_005137a0 = DAT_005137a0 + '\x01';
      } while ((DAT_005137cf & bVar4) == 0);
    }
  }
  DAT_005137d0 = DAT_005137c4 - DAT_005137d1 & 7;
  return;
}


