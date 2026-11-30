# احصل على المدخلات من المستخدم
destination = input("were are the destination: ")
price = float(input("How many buy  price: "))
nights = int(input("How many nights: "))
# 1 لـ True، 0 لـ False
family_preference = bool(int(input("What do family preference: ")))
package_family_friendly = bool(
    int(input("What do package family friendly:")))  # 1 لـ True، 0 لـ False

# Check if the package is suitable
# الشرط 1: تحقق من الوجهة
if (destination == "Hawaii" or destination == "Bahamas"):
    # الشرط 2: تحقق من السعر والليالي
    if (price <= 2000):
        # الشرط 3: تحقق من تفضيل الملاءمة للعائلة
        if (family_preference == package_family_friendly and nights >= 4):
            print("Package is suitable")
        else:
            print("Package is not suitable")
    else:
        print("Package is not suitable")
else:
    print("Package is not suitable")
