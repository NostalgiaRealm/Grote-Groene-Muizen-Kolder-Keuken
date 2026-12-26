
/* ==== FUN_1000_9158 @ 1000:9158 ==== 
 * signature: undefined __cdecl16near FUN_1000_9158(void)
 * body: 1000:9158-1000:931a
 */

void __cdecl16near FUN_1000_9158(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1008_03d0 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,*(undefined2 *)(param_3 * 4 + 0x70),
                      *(undefined2 *)(param_3 * 4 + 0x72),param_1,param_2);
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x1070,0xad2c,0x1000,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x1070,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1008_03d0 == 0) {
      unaff_CS = 0x1070;
      lVar5 = Ordinal_1(0x1070,&local_10);
      if (lVar5 != 0) goto LAB_1000_92c9;
      lVar5 = Ordinal_7(0x1070,0x100,0,local_a,unaff_SS,0,0,local_10,local_e);
      unaff_CS = 0x1000;
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_10,local_e,uVar6);
      if (lVar5 != 0) goto LAB_1000_92c9;
LAB_1000_925b:
      unaff_CS = 0x1000;
      FUN_1000_9158(&local_194);
    }
    else {
      unaff_CS = 0x1000;
      uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(param_3 * 4 + 0x70),
                            *(undefined2 *)(param_3 * 4 + 0x72),param_1,param_2,0,0,0x3f,0,&local_10
                           );
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_10,local_e,0,0,local_a,
                              unaff_SS,&local_14);
        unaff_CS = 0x1000;
        FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_10,local_e,uVar6);
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1000_925b;
      }
LAB_1000_92c9:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}


