
/* ==== FUN_13e8_0a36 @ 13e8:0a36 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0a36(void)
 * body: 13e8:0a36-13e8:0a57;13e8:0a90-13e8:0ad2;13e8:0ad4-13e8:0b74;13e8:0b76-13e8:0bc6;13e8:0bc8-13e8:0c3e
 */

undefined4 * __stdcall16far FUN_13e8_0a36(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  switch(*(undefined2 *)((undefined4 *)param_1 + 2)) {
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    puVar6 = (undefined4 *)FUN_1040_0b0e((undefined4 *)param_1,param_1._2_2_);
    break;
  case 10:
    *(undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 10) = 0x50494354;
    *(undefined4 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 10) + 4) = 0;
    puVar6 = (undefined4 *)param_1;
LAB_13e8_0ac1:
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 0;
    return puVar6;
  case 0xb:
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 0x50494354;
    return (undefined4 *)param_1;
  case 0x10:
    puVar6 = (undefined4 *)
             FUN_13e0_0abc(1,0x50494354,*(undefined4 *)((int)*param_1 + 0x14),(undefined4 *)param_1,
                           param_1._2_2_);
    return puVar6;
  case 0x11:
    FUN_13e0_0cfa((undefined4 *)param_1,param_1._2_2_);
    puVar6 = (undefined4 *)FUN_1080_08cc();
    if ((char)puVar6 != '\0') {
      puVar6 = (undefined4 *)FUN_13d8_07e2(0,*param_1);
      return puVar6;
    }
    break;
  case 0x17:
    piVar5 = (int *)*(undefined4 *)((int)*param_1 + 0x14);
    if (piVar5 != (int *)0x0) {
      puVar6 = (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x16);
      uVar3 = *(undefined2 *)((undefined4 *)param_1 + 6);
      iVar1 = *piVar5;
      iVar2 = ((int *)piVar5)[1];
      *puVar6 = *(undefined4 *)(iVar1 + 2);
      puVar6[1] = *(undefined4 *)(iVar1 + 6);
      goto LAB_13e8_0ac1;
    }
  default:
    puVar6 = (undefined4 *)FUN_1050_248e(param_1);
    break;
  case 0x1e:
    uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
    uVar4 = *(undefined2 *)((undefined4 *)param_1 + 3);
    puVar6 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf444)) {
      puVar7 = (undefined4 *)FUN_13e8_088a(uVar3,uVar4,((undefined4 *)param_1)[1]);
LAB_13e8_0bb6:
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = (undefined4 *)puVar7;
      *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)puVar7 >> 0x10);
      return (undefined4 *)puVar7;
    }
    break;
  case 0x1f:
    uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
    uVar4 = *(undefined2 *)((undefined4 *)param_1 + 3);
    puVar6 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf444)) {
      puVar7 = (undefined4 *)FUN_13e8_095c(uVar3,uVar4,((undefined4 *)param_1)[1]);
      goto LAB_13e8_0bb6;
    }
    break;
  case 0x22:
    puVar6 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf82b) {
      puVar7 = (undefined4 *)
               FUN_13e8_098c(*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                             ((undefined4 *)param_1)[1]);
      goto LAB_13e8_0bb6;
    }
  }
  return puVar6;
}


