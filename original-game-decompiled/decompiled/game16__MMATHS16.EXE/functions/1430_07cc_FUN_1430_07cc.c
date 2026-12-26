
/* ==== FUN_1430_07cc @ 1430:07cc ==== 
 * signature: undefined __cdecl16far FUN_1430_07cc(void)
 * body: 1430:07cc-1430:08de;1430:08e0-1430:090b
 */

void __cdecl16far FUN_1430_07cc(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_172a;
  undefined4 local_1726;
  undefined4 *local_1722;
  undefined4 local_1716;
  undefined1 local_1712 [5852];
  int local_36;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_6 = 0;
  FUN_1020_0e76(&local_1c,unaff_SS);
  FUN_1198_0068(&local_172a,unaff_SS);
  local_a = &local_172a;
  local_1722 = (undefined4 *)*(long *)((int)DAT_1610_29f8 + 8);
  if (local_1722 != (undefined4 *)0x0) {
    cVar1 = FUN_1030_0370(&local_172a,unaff_SS);
    iVar3 = 0;
    if (cVar1 == '\0') {
      local_c = 0;
      do {
        local_172a = local_1726;
        FUN_1028_09de(DAT_1610_2b2c,DAT_1610_2b30,&local_1726,unaff_SS,local_1712,unaff_SS,
                      (undefined4 *)local_1722,(int)((ulong)local_1722 >> 0x10),0);
        local_1716 = local_1726;
        local_36 = local_36 + 1;
        FUN_1028_0244(0x10001,local_24,unaff_SS,local_1712,unaff_SS);
        cVar1 = FUN_1020_0e50(local_24,unaff_SS);
        if (cVar1 == '\0') {
          local_c = local_36;
          local_6 = local_1726;
        }
        puVar2 = (undefined4 *)FUN_1028_041a();
        local_1c = *puVar2;
        uStack_18 = puVar2[1];
        cVar1 = FUN_1030_0370(&local_172a,unaff_SS);
        iVar3 = local_c;
      } while (cVar1 == '\0');
    }
    if (local_36 != iVar3) {
      if (iVar3 == 0) {
        FUN_14c0_0052((undefined4 *)local_1722,(int)((ulong)local_1722 >> 0x10));
      }
      else {
        *(undefined4 *)*local_1722 = local_6;
      }
      FUN_1430_01ec((undefined4 *)local_1722,(int)((ulong)local_1722 >> 0x10));
    }
  }
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = (int)DAT_1610_29f8;
  *(undefined4 *)(iVar3 + 0x12a8) = local_1c;
  *(undefined4 *)(iVar3 + 0x12ac) = uStack_18;
  return;
}


