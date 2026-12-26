
/* ==== FUN_1600_63dc @ 1600:63dc ==== 
 * signature: undefined __stdcall16far FUN_1600_63dc(void)
 * body: 1600:63dc-1600:6547
 */

void __stdcall16far
FUN_1600_63dc(undefined1 *param_1,char param_2,char param_3,int param_4,long param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char *pcVar3;
  long lVar4;
  undefined2 in_DX;
  undefined1 *puVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  long local_12;
  int local_a;
  
  if (param_3 != '\0') {
    uVar1 = FUN_1600_6320();
    param_5 = CONCAT22(in_DX,uVar1);
  }
  if (param_4 < 1) {
    param_4 = 1;
  }
  bVar8 = param_5 < 0;
  if (bVar8) {
    param_5 = CONCAT22(-(param_5._2_2_ + (uint)((int)param_5 != 0)),-(int)param_5);
  }
  local_12 = (long)param_4;
  iVar6 = (int)(param_5 % (long)param_4);
  if (param_2 != '\0') {
    iVar6 = (int)((((long)iVar6 * 1000) / local_12 + 5) / 10);
  }
  lVar4 = (param_5 / local_12) / 0x3c;
  uVar1 = (undefined2)(lVar4 % 0x3c);
  local_a = (int)(lVar4 / 0x3c);
  if (99 < local_a) {
    local_a = 99;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined1 *)param_1;
  puVar5[1] = (-!bVar8 & 0xf3U) + 0x2d;
  uVar2 = FUN_1600_62b0(0x3a,local_a,puVar5 + 2,uVar7);
  uVar2 = FUN_1600_62b0(0x3a,(int)(lVar4 % 0x3c),uVar2,uVar1);
  uVar2 = FUN_1600_62b0(0x2e,(int)((param_5 / local_12) % 0x3c),uVar2,uVar1);
  pcVar3 = (char *)FUN_1600_62b0(0,iVar6,uVar2,uVar1);
  *pcVar3 = (-(param_3 == '\0') & 0xbcU) + 100;
  iVar6 = (int)pcVar3 - (int)puVar5;
  puVar5[iVar6 + 1] = 0;
  if (0xff < iVar6) {
    iVar6 = 0xff;
  }
  *param_1 = (char)iVar6;
  return;
}


