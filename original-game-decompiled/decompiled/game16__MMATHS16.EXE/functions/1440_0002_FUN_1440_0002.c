
/* ==== FUN_1440_0002 @ 1440:0002 ==== 
 * signature: undefined __stdcall16far FUN_1440_0002(void)
 * body: 1440:0002-1440:0040;1440:0042-1440:0058;1440:005a-1440:00f0
 */

undefined2 __stdcall16far FUN_1440_0002(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_8;
  undefined1 local_5;
  undefined2 local_4;
  
  uVar4 = FUN_1010_0122(param_1);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  if (*(long *)(iVar2 + 0x2a) != 0) {
    return 0;
  }
  cVar1 = FUN_1040_0e20(&local_8,unaff_SS,param_1);
  local_4 = DAT_1610_2d6a;
  if (cVar1 != '\0') {
    local_5 = 0;
    if ((*(byte *)(iVar2 + 0xc) & 0x40) == 0) {
      if ((*(long *)(iVar2 + 0x14) != 0) ||
         (cVar1 = FUN_1088_0744(uVar4), local_4 = DAT_1610_2d6a, cVar1 == '\0')) {
        cVar1 = FUN_1168_001e(1,200000);
        if ((cVar1 == '\0') || (DAT_1610_2e10 != '\0')) {
          DAT_1610_2d6a = 0xff94;
          DAT_1610_2dff = 1;
          return 0xff94;
        }
        local_5 = FUN_1070_0370();
        *(undefined4 *)(iVar2 + 0x2a) = 0;
        local_4 = 0xffce;
        FUN_1070_0370();
        local_4 = 0xffce;
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 0x40;
        local_5 = 0;
        DAT_1610_2dff = 1;
      }
    }
    else {
      DAT_1610_2d6a = 0xffd5;
      local_4 = DAT_1610_2d6a;
    }
    DAT_1610_2d6a = local_4;
    FUN_1040_0c48(local_8,param_1);
  }
  return local_4;
}


