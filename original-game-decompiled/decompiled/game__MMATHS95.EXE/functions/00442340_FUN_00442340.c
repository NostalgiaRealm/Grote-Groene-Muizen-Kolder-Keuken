
/* ==== FUN_00442340 @ 00442340 ==== 
 * signature: HGLOBAL __stdcall FUN_00442340(HGLOBAL param_1, uint param_2, uint param_3)
 * body: 00442340-00442403
 */

HGLOBAL FUN_00442340(HGLOBAL param_1,uint param_2,uint param_3)

{
  SIZE_T SVar1;
  undefined4 uVar2;
  int iVar3;
  SIZE_T SVar4;
  HGLOBAL pvVar5;
  int local_4;
  
  pvVar5 = (HGLOBAL)0x0;
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    if ((((char)DAT_00518708 == '\0') || (param_2 < DAT_005186ec)) ||
       (uVar2 = FUN_0041b2d0(param_2 - SVar1), (char)uVar2 != '\0')) {
      if (param_2 == 0) {
        pvVar5 = GlobalReAlloc(param_1,0,param_3 & 0xffff);
        DAT_005186e8 = DAT_005186e8 - SVar1;
      }
      else {
        local_4 = 0;
        do {
          pvVar5 = GlobalReAlloc(param_1,param_2,param_3 & 0xffff);
          if (pvVar5 != (HGLOBAL)0x0) {
            SVar4 = GlobalSize(pvVar5);
            DAT_005186e8 = DAT_005186e8 + (SVar4 - SVar1);
            DAT_00518704 = DAT_00518704 + ((short)(SVar4 >> 0x10) - (short)(SVar1 >> 0x10));
            return pvVar5;
          }
          iVar3 = FUN_0047d5d0(param_2,&local_4);
          param_1 = (HGLOBAL)0x0;
          pvVar5 = (HGLOBAL)0x0;
        } while (iVar3 != 0);
      }
    }
    else {
      pvVar5 = (HGLOBAL)0x0;
    }
  }
  return pvVar5;
}


