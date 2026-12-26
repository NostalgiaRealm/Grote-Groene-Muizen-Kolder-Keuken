
/* ==== FUN_004a3330 @ 004a3330 ==== 
 * signature: undefined __stdcall FUN_004a3330(undefined4 * param_1, uint * param_2, undefined4 param_3, int param_4)
 * body: 004a3330-004a34ba
 */

void FUN_004a3330(undefined4 *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  short local_31a;
  byte bStack_318;
  char acStack_317 [263];
  byte local_210 [264];
  byte local_108 [264];
  
  puVar2 = (undefined4 *)*param_1;
  FUN_004a32e0(puVar2);
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  if (param_2 != (uint *)0x0) {
    if (param_4 == 2) {
      iVar5 = FUN_00410d10(param_2);
    }
    else {
      iVar5 = FUN_00402540((int)param_2);
    }
    bVar3 = FUN_004ab660(iVar5);
    if (bVar3) {
      if (param_4 == 2) {
        FUN_00401360(param_2);
      }
      else {
        bVar4 = FUN_00408120((int)param_2);
        _local_31a = CONCAT22(_bStack_318,(short)(char)bVar4);
      }
      uVar6 = FUN_00491530(iVar5,param_3,*param_2);
      DAT_005125be = (short)uVar6;
      if (param_4 == 2) {
        FUN_00401390(param_2);
      }
      else {
        FUN_00408150((int)param_2,(byte)_local_31a);
      }
      if (DAT_005125be == 0) {
        *(undefined4 *)((int)param_1 + 0x1a) = 0;
        uVar7 = FUN_004a30c0((int)puVar2);
        if ((char)uVar7 != '\0') {
          FUN_00451970(&bStack_318,0x2bca,1);
          FUN_00451970(local_108,0x3aa2,(short)*(char *)((int)puVar2 + 0xe));
          FUN_004aba20(local_108,&DAT_0051996c,&bStack_318);
          local_210[0] = 0;
          FUN_00438eb0(puVar2,1,local_210,0x106);
          FUN_004aba20(local_210,&DAT_00519968,&bStack_318);
          if (bStack_318 == 0xff) {
            uVar6 = 0xffffffff;
            pcVar8 = acStack_317;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)bStack_318;
          }
          FUN_00491530(uVar6,0x54455854,acStack_317);
        }
      }
    }
  }
  return;
}


