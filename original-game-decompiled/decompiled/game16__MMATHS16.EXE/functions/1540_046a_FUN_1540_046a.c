
/* ==== FUN_1540_046a @ 1540:046a ==== 
 * signature: undefined __stdcall16far FUN_1540_046a(void)
 * body: 1540:046a-1540:04ba;1540:04bc-1540:0536;1540:055a-1540:056e;1540:0570-1540:0584;1540:0586-1540:0644;1540:0646-1540:0694;1540:0696-1540:06cd
 */

undefined2 __stdcall16far
FUN_1540_046a(undefined4 param_1,undefined1 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined4 param_6)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_6 = FUN_10a0_0d7c((int)param_6,(int)((ulong)param_6 >> 0x10));
  puVar5 = (undefined4 *)param_5;
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  if (((param_4 < 0xb) || (SBORROW2(param_4,0xb))) || (1 < param_4 + -0xb)) {
    if (param_3 == 10) {
      FUN_10a0_0858();
      uVar4 = FUN_1558_0246(local_6,uStack_4);
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      *(undefined2 *)((int)param_1 + 4) = (int)uVar4;
      *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar4 >> 0x10);
      return (int)uVar4;
    }
    uVar2 = FUN_1540_122a(0x23,&local_6,unaff_SS,0x131a,0x11f0,puVar5,uVar3);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    cVar1 = FUN_10a8_1c64(&local_6,unaff_SS);
  }
  else {
    uVar2 = FUN_1540_122a(0x23,&local_6,unaff_SS,0xee8,0x10a0,puVar5,uVar3);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    cVar1 = FUN_1558_0592(&local_6,unaff_SS);
  }
  if (cVar1 == '\0') {
    in_BX = FUN_1500_64c2(*param_5,(int)puVar5[1],(int)((ulong)puVar5[1] >> 0x10),0x25);
  }
  else {
    switch(param_3 + -1) {
    case 0:
      in_BX = FUN_1540_0380(param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),&local_6,unaff_SS)
      ;
      break;
    case 1:
      in_BX = FUN_1540_03e6(param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),&local_6,unaff_SS)
      ;
      break;
    case 2:
      in_BX = FUN_1540_01c2(&local_e,unaff_SS,&local_a,unaff_SS,param_4,&local_6,unaff_SS);
      if ((char)in_BX != '\0') {
        in_BX = FUN_1540_0000(local_e,local_a,param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),
                              &local_6,unaff_SS);
      }
      break;
    case 3:
      in_BX = FUN_1540_01c2(&local_e,unaff_SS,&local_a,unaff_SS,param_4,&local_6,unaff_SS);
      if ((char)in_BX != '\0') {
        uVar3 = FUN_1540_0076(local_e,local_a,param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),
                              &local_6,unaff_SS);
        return uVar3;
      }
      break;
    case 4:
      in_BX = FUN_1540_01c2(&local_e,unaff_SS,&local_a,unaff_SS,param_4,&local_6,unaff_SS);
      if ((char)in_BX != '\0') {
        uVar3 = FUN_1540_0126(local_a,param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),&local_6
                              ,unaff_SS);
        return uVar3;
      }
      break;
    case 5:
      uVar3 = FUN_1540_02c0(param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),&local_6,unaff_SS)
      ;
      return uVar3;
    case 6:
      in_BX = FUN_1540_01c2(&local_e,unaff_SS,&local_a,unaff_SS,param_4,&local_6,unaff_SS);
      if ((char)in_BX != '\0') {
        uVar3 = FUN_1540_00d4(local_e,local_a,param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),
                              &local_6,unaff_SS);
        return uVar3;
      }
      break;
    case 8:
      uVar3 = FUN_1540_032a(param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),&local_6,unaff_SS)
      ;
      return uVar3;
    case 0x10:
      in_BX = FUN_1540_01c2(&local_e,unaff_SS,&local_a,unaff_SS,param_4,&local_6,unaff_SS);
      if ((char)in_BX != '\0') {
        in_BX = FUN_1540_0170(local_e,local_a,param_1,CONCAT11((char)((uint)&local_6 >> 8),param_2),
                              &local_6,unaff_SS);
      }
    }
  }
  return in_BX;
}


