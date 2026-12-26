
/* ==== FUN_0042dbb0 @ 0042dbb0 ==== 
 * signature: char __stdcall FUN_0042dbb0(byte * param_1, short param_2, short param_3, int param_4, int * param_5, char * param_6, undefined1 * param_7)
 * body: 0042dbb0-0042dd05
 */

char FUN_0042dbb0(byte *param_1,short param_2,short param_3,int param_4,int *param_5,char *param_6,
                 undefined1 *param_7)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  byte local_220 [264];
  int local_118 [70];
  
  cVar2 = '\0';
  puVar1 = *(uint **)(*DAT_0051a670 + -0x22 +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166);
  *param_7 = 0;
  *param_6 = '\0';
  if (puVar1 != (uint *)0x0) {
    pbVar4 = (byte *)FUN_00401360(puVar1);
    FUN_00427cc0(local_118,pbVar4,param_3);
    FUN_00427cc0(param_5,param_1,param_3);
    FUN_0042d9a0((int)local_118,(int)param_5,local_220);
    FUN_00401390(puVar1);
    cVar2 = FUN_0042adb0(param_5,local_220,param_3,param_4,param_2);
  }
  if (cVar2 == '\0') {
    FUN_00427d00(param_1,local_220);
    uVar5 = FUN_00435020(param_5,local_220,param_3,param_4,'\x01',param_2);
    cVar2 = (char)uVar5;
    *param_7 = 1;
    if (cVar2 == '\0') {
      return '\0';
    }
  }
  FUN_00427a30(param_5,local_220);
  bVar3 = FUN_0042a1d0(param_1,local_220);
  *param_6 = '\x01' - ((short)CONCAT31(extraout_var,bVar3) == 0);
  return cVar2;
}


