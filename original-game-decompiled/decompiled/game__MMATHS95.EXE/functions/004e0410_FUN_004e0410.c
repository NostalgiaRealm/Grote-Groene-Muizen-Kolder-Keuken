
/* ==== FUN_004e0410 @ 004e0410 ==== 
 * signature: undefined __stdcall FUN_004e0410(char param_1)
 * body: 004e0410-004e0531
 */

void FUN_004e0410(char param_1)

{
  uint *puVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  short local_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  byte local_108 [264];
  
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(10);
  }
  else {
    piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    if (*piVar3 == 1) {
      *piVar3 = 0;
      puVar1 = (uint *)piVar3[1];
      sVar2 = FUN_004e00c0(puVar1);
      if (sVar2 < 0) {
        puVar4 = (undefined4 *)FUN_004f0c70(puVar1);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_004ddfe0(0x22);
          FUN_0040eb00(puVar1);
          FUN_0040eb00((uint *)0x0);
          return;
        }
        FUN_00414420(puVar4,local_108);
        uVar5 = FUN_004ef5c0(local_108,(int *)&uStack_10c,&local_10e);
        if ((char)uVar5 == '\0') {
          uStack_10c = 0;
          uStack_10a = 0;
          local_10e = 3;
        }
        sVar2 = FUN_004e0140(CONCAT22(uStack_10a,uStack_10c),local_10e,(int)puVar1,(int)puVar4,
                             param_1,0);
        if ((param_1 != '\0') &&
           (FUN_004e03f0((int)local_108,CONCAT22((short)((uint)puVar1 >> 0x10),sVar2)),
           (char)uVar5 != '\0')) {
          FUN_004ef5a0((uint *)CONCAT22(uStack_10a,uStack_10c),local_10e,sVar2);
        }
      }
      else {
        FUN_0040eb00(puVar1);
      }
      if (DAT_005108fc == 0) {
        FUN_004106f0((int *)0x0);
      }
    }
    else {
      FUN_004ddfe0(10);
    }
  }
  return;
}


