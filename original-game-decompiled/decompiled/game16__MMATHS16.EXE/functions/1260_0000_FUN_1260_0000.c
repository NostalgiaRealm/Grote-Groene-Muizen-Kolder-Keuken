
/* ==== FUN_1260_0000 @ 1260:0000 ==== 
 * signature: undefined __stdcall16far FUN_1260_0000(void)
 * body: 1260:0000-1260:005a;1260:005c-1260:008e;1260:0090-1260:00e8;1260:00ea-1260:0116;1260:0118-1260:0134;1260:0136-1260:0146;1260:0148-1260:0168;1260:016a-1260:01ac
 */

undefined4 * __stdcall16far FUN_1260_0000(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 local_16;
  undefined4 uStack_12;
  uint local_6;
  undefined2 uStack_4;
  
                    /* Segment:    77
                       Offset:     00122e80
                       Length:     1855
                       Min Alloc:  1856
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_6 = 0;
  uStack_4 = 0;
  if ((param_1 == 1) && (param_2 == 0)) {
    return (undefined4 *)CONCAT22(*(undefined2 *)0x9182,(undefined4 *)*(undefined2 *)0x9180);
  }
  if ((param_1 == 2) && (param_2 == 0)) {
    return &DAT_1608_9188;
  }
  if ((param_1 == 3) && (param_2 == 0)) {
    return (undefined4 *)CONCAT22(*(undefined2 *)0x9154,(undefined4 *)*(undefined2 *)0x9152);
  }
  if ((param_1 == 0x20) && (param_2 == 0)) {
LAB_1260_0067:
    local_6 = 1;
  }
  else {
    if ((param_1 == 7) && (param_2 == 0)) {
      local_6 = (uint)*(byte *)((int)DAT_1610_29f8 + 0x1702);
    }
    else {
      if ((param_1 == 8) && (param_2 == 0)) {
        puVar1 = (undefined4 *)FUN_11b8_133c();
        local_16 = *puVar1;
        uStack_12 = puVar1[1];
        puVar5 = (undefined4 *)FUN_12e0_4ad4(&local_16,unaff_SS);
        return puVar5;
      }
      if ((param_1 == 0x1f) && (param_2 == 0)) {
        puVar5 = (undefined4 *)FUN_1260_01ae(0xfffffffc);
        return puVar5;
      }
      if ((param_1 == 0xf) && (param_2 == 0)) {
        local_6 = FUN_1030_0370(DAT_1610_29f8);
      }
      else {
        iVar3 = (int)DAT_1610_29f0;
        uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        if ((param_1 == 0x10) && (param_2 == 0)) {
          local_6 = (uint)*(byte *)(iVar3 + 0x397);
        }
        else if ((param_1 == 0x11) && (param_2 == 0)) {
          local_6 = (uint)*(byte *)(iVar3 + 0x396);
        }
        else {
          if ((param_1 == 0x24) && (param_2 == 0)) goto LAB_1260_0067;
          if ((param_1 == 0x27) && (iVar2 = DAT_1610_2d92, param_2 == 0)) goto LAB_1260_019a;
          if ((param_1 == 0x28) && (param_2 == 0)) {
            local_6 = (uint)DAT_1610_2e22;
          }
          else {
            if ((param_1 == 0x29) && (iVar2 = DAT_1610_2d6a, param_2 == 0)) {
LAB_1260_019a:
              return (undefined4 *)(long)iVar2;
            }
            if ((param_1 != 0x3d) || (param_2 != 0)) {
              if ((param_1 == 0x44) && (param_2 == 0)) {
                puVar1 = (undefined4 *)FUN_1598_004a();
                return (undefined4 *)CONCAT22(in_DX,puVar1);
              }
              if (param_1 != 0x55) {
                return (undefined4 *)0x0;
              }
              if (param_2 != 0) {
                return (undefined4 *)0x0;
              }
              iVar2 = 0;
              if (*(char *)(iVar3 + 0x3ba) == '\x01') {
                iVar2 = 1;
              }
              goto LAB_1260_019a;
            }
            local_6 = (uint)DAT_1610_2e03;
          }
        }
      }
    }
    local_6 = local_6 & 0xff;
  }
  return (undefined4 *)(ulong)local_6;
}


